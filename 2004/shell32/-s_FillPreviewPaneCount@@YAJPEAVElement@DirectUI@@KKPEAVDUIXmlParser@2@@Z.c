/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18040E154
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x18040BD48 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18040C290 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18040E8E0 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x18040F590 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180020E94 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800BBEE4 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int String; // ebx
  UINT v8; // ebx
  unsigned __int16 v9; // ax
  HINSTANCE v10; // rcx
  DirectUI::Element *Descendent; // rdi
  HINSTANCE v13; // rcx
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v15[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v17[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v18[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v14 = 0LL;
  String = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0LL, a1, 0LL, &v14);
  if ( String >= 0 )
  {
    if ( a3 )
      v8 = 38195 - (a2 != 1);
    else
      v8 = 38193 - (a2 != 1);
    v9 = StrToID(L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v14, v9);
    if ( !Descendent )
    {
      String = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v14, 1);
      return (unsigned int)String;
    }
    String = HrLoadString(v10, v8, v17);
    if ( String < 0 )
      goto LABEL_7;
    if ( !a3 )
      a3 = a2;
    AddCommas64(a3, v16, 0x40u);
    String = StringCchPrintfW(v18, 128LL, v17, v16);
    if ( String < 0 )
      goto LABEL_7;
    String = DirectUI::Element::SetContentString(Descendent, v18);
    if ( String < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v18) >= 0 )
    {
      memset_0(v15, 0, sizeof(v15));
      if ( (int)HrLoadString(v13, 0x9534u, v15) >= 0 && (int)DirectUI::Element::SetAccName(Descendent, v15) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a1, v14);
  }
  return (unsigned int)String;
}
