/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1802A9300
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        CPerWindowNotificationQueue *this,
        const IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *pData)
{
  int v4; // edi
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>_vtbl *v7; // rdx
  __int64 v8; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap30);
  if ( LOBYTE(this->_rgQueuedNotifications._parrayT) && pData->notificationType != IHM_HIDING )
  {
    v6 = *(_QWORD *)&this->gap18;
    if ( v6 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&this->gap10 + 24 * v6 - 24) == 1 )
        goto LABEL_11;
    }
    else if ( HIDWORD(this->_rgQueuedNotifications._celem) == 1 )
    {
      goto LABEL_11;
    }
  }
  v7 = *(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>_vtbl **)&this->gap18;
  v4 = 0;
  if ( v7 != this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>::IPerWindowNotificationQueue::IUnknown::__vftable
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&this->gap10,
               (unsigned __int64)&v7->QueryInterface + 1,
               v5),
        v4 >= 0) )
  {
    ++*(_QWORD *)&this->gap18;
    v8 = *(_QWORD *)&this->gap10 + 8 * (3LL * *(_QWORD *)&this->gap18 - 3);
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)&pData->notificationType;
      *(_QWORD *)(v8 + 16) = *(_QWORD *)&pData->rcIHMPos.bottom;
    }
  }
LABEL_11:
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap30);
  return (unsigned int)v4;
}
