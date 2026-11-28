/*
 * XREFs of sub_1800FCDAC @ 0x1800FCDAC
 * Callers:
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800FCDAC(const WCHAR *a1, unsigned int a2)
{
  bool v2; // di
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)sub_180046434(a1, a2, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5) != 0;
    sub_180045DDC(v3);
  }
  return v2;
}
