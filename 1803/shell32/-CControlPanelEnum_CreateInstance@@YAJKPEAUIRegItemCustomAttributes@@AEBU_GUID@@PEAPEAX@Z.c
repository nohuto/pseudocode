/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C7D28
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1800CA100 (-EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1800C8480 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800C8544 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x1800C85C4 (--0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z.c)
 */

__int64 __fastcall CControlPanelEnum_CreateInstance(
        unsigned int a1,
        struct IRegItemCustomAttributes *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v7; // edi
  CControlPanelEnum *v8; // rax
  CControlPanelEnum *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CControlPanelEnum *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  if ( v8 )
    v9 = CControlPanelEnum::CControlPanelEnum(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = CControlPanelEnum::Init(v9);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1804EFAF0, &GUID_000214f2_0000_0000_c000_000000000046, a4);
    CControlPanelEnum::Release(v9);
  }
  return (unsigned int)v7;
}
