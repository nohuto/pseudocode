/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x18029BC88
 * Callers:
 *     ?AsyncEventWorkCallback@?$EventInvocationContext@$00@details@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180299DA0 (-AsyncEventWorkCallback@-$EventInvocationContext@$00@details@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        _BYTE *a1,
        RTL_SRWLOCK *a2,
        __int64 a3)
{
  char v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  DWORD LastError; // edi

  v6 = 0;
  do
  {
    AcquireSRWLockExclusive(a2);
    v7 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      *(_QWORD *)a3 = 0LL;
      v8 = (_QWORD *)v7[1];
      v7[1] = 0LL;
      v9 = *(void (__fastcall ****)(_QWORD, __int64))a3;
      *(_QWORD *)a3 = v8;
      if ( v9 )
      {
        (**v9)(v9, 1LL);
        v8 = *(_QWORD **)a3;
      }
      if ( !v8 )
        *(_QWORD *)(a3 + 8) = a3;
      if ( a2 )
      {
        LastError = GetLastError();
        ReleaseSRWLockExclusive(a2);
        SetLastError(LastError);
      }
      (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1LL);
    }
    else
    {
      *a1 = 0;
      v6 = 1;
      if ( !a2 )
        return;
      ReleaseSRWLockExclusive(a2);
    }
  }
  while ( !v6 );
}
