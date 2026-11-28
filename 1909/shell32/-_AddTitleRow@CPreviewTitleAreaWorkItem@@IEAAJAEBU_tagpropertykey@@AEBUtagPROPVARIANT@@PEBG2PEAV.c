/*
 * XREFs of ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803EBBBC
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803EB9D0 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180023F08 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180024910 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180026790 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x1800267E8 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803EA850 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleRow(
        CPreviewTitleAreaWorkItem *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  HRESULT v10; // ebx
  HRESULT v11; // eax
  struct DirectUI::Element *v12; // r9
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown **v15; // rbx
  __int64 v16; // r9
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v10 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_FileCount) )
    {
      v11 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 17),
              *((_DWORD *)this + 42),
              *((_DWORD *)this + 43),
              a6);
    }
    else
    {
      v12 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
      v18 = 0LL;
      v10 = DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v12, 0LL, &v18);
      if ( v10 < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 17), v18);
      v13 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v18, v13);
      v15 = (IUnknown **)element_cast<CMetadataElement>((__int64)Descendent);
      if ( !v15 )
      {
        v10 = -2147467259;
        goto LABEL_11;
      }
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v19) >= 0 )
      {
        CMetadataElement::SetCurrentValue(v15, v19);
        ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
      }
      v11 = CMetadataElement::InitializeForDisplay((__int64)v15, (IUnknown *)ppv, 0, v16, 0);
    }
    v10 = v11;
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
