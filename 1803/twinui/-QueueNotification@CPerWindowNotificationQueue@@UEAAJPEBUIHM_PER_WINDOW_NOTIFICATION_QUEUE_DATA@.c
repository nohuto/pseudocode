/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x180210300
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180333004 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        RTL_SRWLOCK *this,
        const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // edi
  PVOID Ptr; // rax
  char *v6; // rdx
  __int64 v7; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive(this + 6);
  if ( LOBYTE(this[9].Ptr) && *(_DWORD *)a2 != 2 )
  {
    Ptr = this[3].Ptr;
    if ( Ptr )
    {
      if ( *((_DWORD *)this[2].Ptr + 6 * (_QWORD)Ptr - 6) == 1 )
        goto LABEL_11;
    }
    else if ( HIDWORD(this[8].Ptr) == 1 )
    {
      goto LABEL_11;
    }
  }
  v6 = (char *)this[3].Ptr;
  v4 = 0;
  if ( v6 != this[5].Ptr
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               &this[2],
               v6 + 1),
        v4 >= 0) )
  {
    v7 = (__int64)this[2].Ptr + 24 * (__int64)++this[3].Ptr - 24;
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)a2;
      *(_QWORD *)(v7 + 16) = *((_QWORD *)a2 + 2);
    }
  }
LABEL_11:
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
