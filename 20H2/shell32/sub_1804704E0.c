/*
 * XREFs of sub_1804704E0 @ 0x1804704E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_18046CC08 @ 0x18046CC08 (sub_18046CC08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804704E0(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x52u, (__int64)&unk_180645C90);
  v5[1] = (__int64)a1;
  v3 = a1[2];
  a1[2] = 0LL;
  sub_1801E4ED4(v5, v3);
  if ( a1 )
  {
    sub_1800E2310(a1 + 2);
    sub_180111ECC(a1);
  }
  if ( v5[0] )
    v2 = sub_18046CC08(v5[0]);
  sub_1800E2310(v5);
  return v2;
}
