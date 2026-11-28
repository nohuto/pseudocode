/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180049AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(TabletModeController *this, HWND__ *coverWindow, int track)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *v6; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *p_callerReturnAddress; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v10; // rdx
  unsigned __int64 v11; // rcx
  HWND__ **v12; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&this->gap60);
  p_callerReturnAddress = (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callerReturnAddress;
  v8 = 0LL;
  if ( track )
  {
    celem = p_callerReturnAddress->_celem;
    if ( celem != p_callerReturnAddress->_celemCapacity
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           p_callerReturnAddress,
           celem + 1,
           v6) >= 0 )
    {
      v10 = &p_callerReturnAddress->_parray[p_callerReturnAddress->_celem++];
      if ( v10 )
        v10->ptr_ = (IGITCookieObject *)coverWindow;
    }
  }
  else
  {
    v11 = p_callerReturnAddress->_celem;
    if ( v11 )
    {
      while ( 1 )
      {
        v12 = (HWND__ **)&p_callerReturnAddress->_parray[v8];
        if ( *v12 == coverWindow )
          break;
        if ( ++v8 >= v11 )
          goto LABEL_6;
      }
      if ( v8 < v11 )
      {
        if ( v8 != v11 - 1 )
        {
          memmove_0(v12, v12 + 1, 8 * (v11 - v8) - 8);
          v11 = p_callerReturnAddress->_celem;
        }
        p_callerReturnAddress->_celem = v11 - 1;
      }
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
