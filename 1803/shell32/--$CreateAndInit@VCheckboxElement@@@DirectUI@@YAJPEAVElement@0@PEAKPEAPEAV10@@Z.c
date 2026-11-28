/*
 * XREFs of ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803D12B4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D1CF0 (-CreateInstance@-$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCh.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IsComCtl32Present @ 0x1800E668C (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180271420 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1803D21B0 (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckboxElement>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::AccessibleButton *v7; // rbx
  char v8; // al
  __int64 v9; // rdx
  int v10; // edi

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)DirectUI::HAllocAndZero((DirectUI *)0x100);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v6);
    v8 = IsComCtl32Present();
    CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
      (_DWORD *)v7 + 52,
      v9,
      v8 == 0 ? 2 : 0);
    *(_QWORD *)v7 = &CheckboxElement::`vftable';
    v10 = CheckboxElement::Initialize(v7, a1, a2);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
