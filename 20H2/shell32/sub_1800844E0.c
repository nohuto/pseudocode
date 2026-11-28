/*
 * XREFs of sub_1800844E0 @ 0x1800844E0
 * Callers:
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 *     sub_18002DE5C @ 0x18002DE5C (sub_18002DE5C.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 *     sub_1800843B8 @ 0x1800843B8 (sub_1800843B8.c)
 *     sub_180084430 @ 0x180084430 (sub_180084430.c)
 *     sub_180084478 @ 0x180084478 (sub_180084478.c)
 *     sub_180091FAC @ 0x180091FAC (sub_180091FAC.c)
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 *     sub_1800941BC @ 0x1800941BC (sub_1800941BC.c)
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 *     sub_18010F8DC @ 0x18010F8DC (sub_18010F8DC.c)
 *     sub_18010F990 @ 0x18010F990 (sub_18010F990.c)
 *     sub_1801ED020 @ 0x1801ED020 (sub_1801ED020.c)
 *     sub_1801ED370 @ 0x1801ED370 (sub_1801ED370.c)
 *     sub_1801F2510 @ 0x1801F2510 (sub_1801F2510.c)
 *     sub_180259AC0 @ 0x180259AC0 (sub_180259AC0.c)
 *     sub_180259EE4 @ 0x180259EE4 (sub_180259EE4.c)
 *     sub_18028EE10 @ 0x18028EE10 (sub_18028EE10.c)
 *     sub_18042D280 @ 0x18042D280 (sub_18042D280.c)
 *     sub_180580E20 @ 0x180580E20 (sub_180580E20.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800844E0(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v5; // bl
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v8; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v3 += 31;
    AcquireSRWLockExclusive(v3);
    p_SRWLock = &v8;
    v5 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v3;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 && v8 )
    ReleaseSRWLockExclusive(v8);
  return a2;
}
