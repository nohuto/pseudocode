/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803C1338
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803C1B50 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800874CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

void __fastcall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  LSTATUS DWORD; // eax
  int v2; // r9d
  TabletModeToast *v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = this;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
            (const WCHAR *)L"AvailabilityToastCount",
            (unsigned int *)&v3);
  v2 = (int)v3;
  if ( DWORD < 0 )
    v2 = 0;
  LODWORD(v3) = v2;
  v4 = v2 + 1;
  _RegSetKeyValueWithSDDL(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    (const WCHAR *)L"AvailabilityToastCount",
    4u,
    (BYTE *)&v4,
    4u);
}
