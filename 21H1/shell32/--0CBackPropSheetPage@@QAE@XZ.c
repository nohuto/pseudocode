/*
 * XREFs of ??0CBackPropSheetPage@@QAE@XZ @ 0x69C92BA2
 * Callers:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6 (-IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C92F10 (-GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z.c)
 */

CBackPropSheetPage *__thiscall CBackPropSheetPage::CBackPropSheetPage(CBackPropSheetPage *this)
{
  int v2; // esi
  CBackPropSheetPage *result; // eax
  struct IActiveDesktop **v4; // [esp+0h] [ebp-20h]

  *(_DWORD *)this = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CObjectCLSID::`vftable';
  *((_DWORD *)this + 3) = PPID_Background;
  *((_DWORD *)this + 4) = *(&PPID_Background + 1);
  *((_DWORD *)this + 5) = *(&PPID_Background + 2);
  *((_DWORD *)this + 6) = *(&PPID_Background + 3);
  *(_DWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_DWORD *)this + 7) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_DWORD *)this + 8) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 1361) = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 1362) = 0;
  *((_DWORD *)this + 1365) = 0;
  *((_DWORD *)this + 1363) = 0;
  *((_DWORD *)this + 1364) = 0;
  *((_DWORD *)this + 1374) = 0;
  *((_DWORD *)this + 1369) = 0;
  *((_DWORD *)this + 1373) = 0;
  *((_DWORD *)this + 1368) = 0;
  *((_DWORD *)this + 1357) = 0;
  *((_DWORD *)this + 1370) = 0;
  *((_DWORD *)this + 1371) = 0;
  if ( SHRestrictionLookup(
         1073741841,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber)
    || IsTSPerfFlagEnabled(0)
    || (v2 = 1, IsTSPerfFlagEnabled(1u)) )
  {
    v2 = 0;
  }
  *((_DWORD *)this + 1359) = v2;
  g_dwApplyFlags = 39;
  GetActiveDesktop(v4);
  *((_DWORD *)this + 1375) = 0;
  result = this;
  *((_DWORD *)this + 1372) = 0;
  return result;
}
