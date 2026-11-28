/*
 * XREFs of sub_1800FCBF0 @ 0x1800FCBF0
 * Callers:
 *     sub_1800FC9F0 @ 0x1800FC9F0 (sub_1800FC9F0.c)
 *     sub_1801C898C @ 0x1801C898C (sub_1801C898C.c)
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801C8E24 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_1801C8F84 @ 0x1801C8F84 (sub_1801C8F84.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_1801C9458 @ 0x1801C9458 (sub_1801C9458.c)
 *     sub_1801C9DA0 @ 0x1801C9DA0 (sub_1801C9DA0.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801CB760 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x1802A9990 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     sub_1804A1CC8 @ 0x1804A1CC8 (sub_1804A1CC8.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800FCC4C @ 0x1800FCC4C (sub_1800FCC4C.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 */

__int64 __fastcall sub_1800FCBF0(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = sub_1800FCD18(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1800FCC4C(v5, a2);
    sub_180045DDC(v5);
  }
  return (unsigned int)v3;
}
