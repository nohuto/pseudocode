/*
 * XREFs of sub_18009EF70 @ 0x18009EF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA140 @ 0x1800DA140 (sub_1800DA140.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18009EF70(LPVOID lpMem, char a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 i; // rsi
  RTL_SRWLOCK *v7; // rbp
  void **v8; // rax
  void *v9; // r14
  PVOID v10; // rax

  *(_QWORD *)lpMem = &off_180598F10;
  v4 = sub_1800DA140() + 8;
  for ( i = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 48LL))(lpMem); v4 < i; v4 += 8LL )
  {
    if ( *(_QWORD *)v4 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 24LL))(lpMem);
      if ( **(_QWORD **)(*(_QWORD *)v4 + 24LL) )
      {
        v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 56LL))(lpMem);
        AcquireSRWLockExclusive(v7);
        v8 = *(void ***)(*(_QWORD *)v4 + 24LL);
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
    }
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 24LL))(lpMem);
  byte_1806D75E8 = 0;
  qword_1806D67F0 = 0LL;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
