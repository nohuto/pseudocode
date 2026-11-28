/*
 * XREFs of ??$CreateAndInit@VSharingUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803AB8F0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803ACB20 (-CreateInstance@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0SharingUI@@QEAA@XZ @ 0x1803AC304 (--0SharingUI@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<SharingUI,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::Element **arg1)
{
  SharingUI *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (SharingUI *)DirectUI::HAllocAndZero(0x3A8uLL);
  v8 = v7;
  if ( v7 )
  {
    SharingUI::SharingUI(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, pdwDeferCookie, ppElement);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *arg1 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
