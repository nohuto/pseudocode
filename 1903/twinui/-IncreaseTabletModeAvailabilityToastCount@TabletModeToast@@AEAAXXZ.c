/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803F5158
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803F5950 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  HRESULT DWORD; // eax
  int v2; // r9d
  TabletModeToast *pdwData; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF

  pdwData = this;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
            L"AvailabilityToastCount",
            (unsigned int *)&pdwData);
  v2 = (int)pdwData;
  if ( DWORD < 0 )
    v2 = 0;
  LODWORD(pdwData) = v2;
  Data = v2 + 1;
  _RegSetKeyValueWithSDDL(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    4u,
    (BYTE *)&Data,
    4u);
}
