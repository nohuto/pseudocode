/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C99AC
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1801B9220 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C8ED0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801C9A7C (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgEvents,
        const _GUID *a3)
{
  int v3; // ebx
  __int64 v6; // rbp
  int inserted; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_uRetryCount) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ErrorInstDroppedRetry, a3);
    CUploadQueueManager::_CleanErrorQueue(this, prgEvents);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwErrorQueue.SRWLock_);
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= prgEvents->_celem )
        break;
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)&this->_rgErrorQueue,
                   (CPlayToCharmSessionState **)prgEvents->_parray + v6,
                   (unsigned int)v6);
      v3 = inserted;
      if ( inserted >= 0 )
        *(_QWORD *)&prgEvents->_parray->szExtensionId[4 * v6] = 0LL;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( inserted >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
    if ( v3 >= 0 && !this->_fTimerScheduled )
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer(this);
  }
  return (unsigned int)v3;
}
