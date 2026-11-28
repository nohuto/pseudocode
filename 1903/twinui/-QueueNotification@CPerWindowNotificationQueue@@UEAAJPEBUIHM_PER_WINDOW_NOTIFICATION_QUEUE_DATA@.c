/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x18029E690
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        CPerWindowNotificationQueue *this,
        const IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *pData)
{
  int v4; // edi
  unsigned __int64 v5; // r8
  IMarshal *ptr; // rax
  IMarshal *v7; // rdx
  __int64 v8; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  if ( LOBYTE(this->_rgQueuedNotifications._celemCapacity) && pData->notificationType != IHM_HIDING )
  {
    ptr = this->marshaller_.ptr_;
    if ( ptr )
    {
      if ( *(_DWORD *)(*(_QWORD *)&this->gap10 + 24LL * (_QWORD)ptr - 24) == 1 )
        goto LABEL_11;
    }
    else if ( HIDWORD(this->_rgQueuedNotifications._parrayT) == 1 )
    {
      goto LABEL_11;
    }
  }
  v7 = this->marshaller_.ptr_;
  v4 = 0;
  if ( v7 != *(IMarshal **)&this->gap28
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)&this->gap10,
               (unsigned __int64)&v7->__vftable + 1,
               v5),
        v4 >= 0) )
  {
    v8 = *(_QWORD *)&this->gap10 + 8 * (3 * (__int64)++this->marshaller_.ptr_ - 3);
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)&pData->notificationType;
      *(_QWORD *)(v8 + 16) = *(_QWORD *)&pData->rcIHMPos.bottom;
    }
  }
LABEL_11:
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications);
  return (unsigned int)v4;
}
