/*
 * XREFs of sub_1801DD028 @ 0x1801DD028
 * Callers:
 *     sub_18013B9AD @ 0x18013B9AD (sub_18013B9AD.c)
 * Callees:
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800C1250 @ 0x1800C1250 (sub_1800C1250.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 */

void __fastcall sub_1801DD028(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  bool v3; // zf
  char v4; // si
  _DWORD *v5; // rcx
  int v6; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304) == 0LL;
  *(_QWORD *)a1 = off_18058B778;
  if ( v3 )
    goto LABEL_9;
  sub_180047360(a1, SRWLock);
  if ( *v1 && **v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_1800C1250(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v4 )
  {
LABEL_9:
    v5 = *(_DWORD **)(a1 + 48);
    if ( *v5 == 1 )
    {
      LODWORD(SRWLock[0]) = v5[21];
      v6 = -2147024322;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v6 = (int)SRWLock[0];
      sub_1800472F4((__int64)v5, v6, (int *)SRWLock);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
  sub_1800C1250(v1);
  sub_1801DCD7C((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
