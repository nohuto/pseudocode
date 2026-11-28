/*
 * XREFs of sub_1802CC784 @ 0x1802CC784
 * Callers:
 *     sub_1800DF6F8 @ 0x1800DF6F8 (sub_1800DF6F8.c)
 *     sub_1800E0968 @ 0x1800E0968 (sub_1800E0968.c)
 *     sub_180272FF0 @ 0x180272FF0 (sub_180272FF0.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 *     sub_1803B8738 @ 0x1803B8738 (sub_1803B8738.c)
 * Callees:
 *     sub_1802CCA68 @ 0x1802CCA68 (sub_1802CCA68.c)
 */

char __fastcall sub_1802CC784(__int64 a1, __int64 a2, const WCHAR *a3)
{
  char v6; // si

  v6 = 1;
  if ( (unsigned int)SHCORE_190(&unk_180601910) )
  {
    if ( a1
      && (unsigned int)IsNameListedUnderKey(
                         a1,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && ((unsigned int)IsNameListedUnderKey(
                          a3,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || (unsigned __int8)sub_1802CCA68(a3))
      || a2
      && (unsigned int)IsNameListedUnderKey(
                         a2,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( (unsigned int)SHCORE_190(&unk_180601900)
         && (!a1
          || !(unsigned int)IsNameListedUnderKey(
                              a1,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !(unsigned int)IsNameListedUnderKey(
                              a3,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !(unsigned __int8)sub_1802CCA68(a3))
         && (!a2
          || !(unsigned int)IsNameListedUnderKey(
                              a2,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v6;
}
