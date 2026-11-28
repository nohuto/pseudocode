/*
 * XREFs of ShowRemovePropertiesDialogEx @ 0x180301394
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802FEB20 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x1802FE060 (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1802FF000 (-Release@CSummaryPage@@UEAAKXZ.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x1802FF030 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyS.c)
 */

__int64 __fastcall ShowRemovePropertiesDialogEx(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // edi
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rbx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = (CSummaryPage *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v6 )
    v7 = CSummaryPage::CSummaryPage(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805803F0, &GUID_000214e8_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
      if ( v5 >= 0 )
        v5 = CSummaryPage::ShowAsRemovePropertiesDialog((LPARAM)v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CSummaryPage::Release(v7);
  }
  return (unsigned int)v5;
}
