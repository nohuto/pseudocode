/*
 * XREFs of sub_1800F5D8C @ 0x1800F5D8C
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_18026BB54 @ 0x18026BB54 (sub_18026BB54.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_1800F5ECC @ 0x1800F5ECC (sub_1800F5ECC.c)
 */

void __fastcall sub_1800F5D8C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1800F5ECC(a1, SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_1800F5E00(v3, sub_180269C60) + 8);
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock[0];
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
