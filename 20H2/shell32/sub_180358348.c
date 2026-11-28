/*
 * XREFs of sub_180358348 @ 0x180358348
 * Callers:
 *     sub_180357934 @ 0x180357934 (sub_180357934.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801E00D0 @ 0x1801E00D0 (sub_1801E00D0.c)
 *     sub_18035A278 @ 0x18035A278 (sub_18035A278.c)
 */

void __fastcall sub_180358348(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_9;
  sub_1801C671C((__int64)a1, &SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    sub_18035A278(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_9:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      sub_1801E00D0(v4);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
