/*
 * XREFs of ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015ED4
 * Callers:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x180011224 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037DCDC (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18037F8A0 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18037FB10 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x180380CD0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z @ 0x1803875A8 (-SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x180388220 (-SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMetadataElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  CDisplayElement *v4; // rcx
  CEditElement *v5; // rcx

  IUnknown_Set(this + 24, a2);
  v4 = (CDisplayElement *)this[31];
  if ( v4 )
  {
    CDisplayElement::SetCurrentValue(v4, a2);
  }
  else
  {
    v5 = (CEditElement *)this[30];
    if ( v5 )
      CEditElement::SetCurrentValue(v5, a2);
  }
  return 0LL;
}
