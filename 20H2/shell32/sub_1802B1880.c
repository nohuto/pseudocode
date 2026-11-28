/*
 * XREFs of sub_1802B1880 @ 0x1802B1880
 * Callers:
 *     sub_1802B17D8 @ 0x1802B17D8 (sub_1802B17D8.c)
 *     sub_1802B32D0 @ 0x1802B32D0 (sub_1802B32D0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B1880(const WCHAR *a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)sub_180046434(a1, 1u, &v6) >= 0 )
  {
    v4 = v6;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 432LL))(v6)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 488LL))(v4)
      && ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 184LL))(v4) & 0x80000) == 0
      || a2 != 5
      || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 424LL))(v4) )
    {
      v3 = 1;
    }
    sub_180045DDC(v4);
  }
  return v3;
}
