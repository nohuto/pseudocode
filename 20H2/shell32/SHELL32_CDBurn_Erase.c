/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x1802A98F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1801D0D4C @ 0x1801D0D4C (sub_1801D0D4C.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(unsigned int a1)
{
  LPVOID v2; // rax
  IPropertyBag **v3; // rbx
  unsigned int v4; // edi

  v2 = sub_180040F50(0x420uLL);
  if ( v2 )
    v3 = (IPropertyBag **)sub_1800D6EF4((__int64)v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = sub_1801D0D4C(v3, a1);
    sub_1800D6FC0((volatile signed __int32 *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
