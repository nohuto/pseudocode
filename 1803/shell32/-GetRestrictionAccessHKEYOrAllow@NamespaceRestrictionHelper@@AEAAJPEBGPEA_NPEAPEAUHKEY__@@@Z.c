/*
 * XREFs of ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJPEBGPEA_NPEAPEAUHKEY__@@@Z @ 0x1800CB838
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x1800CB8D8 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1800CB9C4 (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(
        NamespaceRestrictionHelper *this,
        const unsigned __int16 *a2,
        bool *a3,
        HKEY *a4)
{
  int RestrictionAccessHKEY; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0;
  RestrictionAccessHKEY = GetRestrictionAccessHKEY(a2, a2, a4);
  v6 = RestrictionAccessHKEY;
  if ( RestrictionAccessHKEY == -2147024894 )
  {
    *a3 = 1;
    return 0LL;
  }
  else
  {
    if ( RestrictionAccessHKEY < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)RestrictionAccessHKEY);
    return v6;
  }
}
