/*
 * XREFs of ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180415D80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int *v5; // rax
  int v6; // ecx
  signed int LastError; // eax
  unsigned int v8; // ebx

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    if ( (**(__int64 (__fastcall ***)(CTaskLock *))this)(this) )
    {
      v5 = (int *)*((_QWORD *)this + 11);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      if ( v6 || (*(unsigned __int8 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this) )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, a2) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(struct IQueueItem2 *))(*(_QWORD *)a2 + 8LL))(a2);
        }
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v8;
}
