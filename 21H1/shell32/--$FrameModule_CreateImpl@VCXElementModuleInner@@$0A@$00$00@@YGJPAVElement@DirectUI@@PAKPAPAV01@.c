/*
 * XREFs of ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69A240A2
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V?$StandardCreator@VCXElementModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A247D0 (-CreateInstance@-$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V-$StandardCreator@VCXElem.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x69BF1A39 (--$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1-g_szXElementModuleInner@@3QBGB@@Y.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0CXElementModuleInner@@QAE@XZ @ 0x69A241FB (--0CXElementModuleInner@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CXElementModuleInner,0,1,1>(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CXElementModuleInner *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  struct DirectUI::Layout *v10; // [esp+10h] [ebp-8h] BYREF

  LODWORD(v8) = 172;
  *a3 = 0;
  v3 = -2147024882;
  v10 = a1;
  ProcessHeap = GetProcessHeap();
  v5 = (CXElementModuleInner *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CXElementModuleInner::CXElementModuleInner(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, v10, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 1);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayout(v6);
          if ( v3 >= 0 )
          {
            *a3 = v6;
            v6 = 0;
          }
        }
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v3;
}
