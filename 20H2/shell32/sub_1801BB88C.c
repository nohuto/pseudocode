/*
 * XREFs of sub_1801BB88C @ 0x1801BB88C
 * Callers:
 *     DllCanUnloadNow @ 0x1800ADB80 (DllCanUnloadNow.c)
 *     sub_1801B9654 @ 0x1801B9654 (sub_1801B9654.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1801BB88C(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  RTL_SRWLOCK *v7; // rdi
  void **v8; // rax
  void *v9; // rbp
  PVOID v10; // rax

  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) + 8;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( v5 >= v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) == 0;
  while ( !*(_QWORD *)v5 )
  {
LABEL_12:
    v5 += 8LL;
    if ( v5 >= v6 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) == 0;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) || a3 )
  {
    if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) )
    {
      v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
      AcquireSRWLockExclusive(v7);
      v8 = *(void ***)(*(_QWORD *)v5 + 24LL);
      v9 = *v8;
      if ( *v8 )
      {
        *v8 = 0LL;
        if ( v7 )
          ReleaseSRWLockExclusive(v7);
        v10 = DecodePointer(v9);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else if ( v7 )
      {
        ReleaseSRWLockExclusive(v7);
      }
    }
    goto LABEL_12;
  }
  return 0;
}
