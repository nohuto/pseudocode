/*
 * XREFs of sub_180045D74 @ 0x180045D74
 * Callers:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 *     sub_180033328 @ 0x180033328 (sub_180033328.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_180046A48 @ 0x180046A48 (sub_180046A48.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180045D74(LPCWSTR pszPath)
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+38h] [rbp+10h]

  v2 = 0;
  if ( !(unsigned int)sub_180046A48(pszPath) && (int)sub_180046434(pszPath) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4) & 8;
    sub_180045DDC(v4);
  }
  return v2;
}
