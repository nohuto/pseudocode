/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006E620
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CProperTreeHost@@QEAA@XZ @ 0x1800713AC (--0CProperTreeHost@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::HWNDHost **a4)
{
  CProperTreeHost *v7; // rax
  DirectUI::HWNDHost *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CProperTreeHost *)DirectUI::HAllocAndZero((DirectUI *)0x260);
  v8 = v7;
  if ( v7 )
  {
    CProperTreeHost::CProperTreeHost(v7);
    v9 = DirectUI::HWNDHost::Initialize(v8, 0x10u, 3u, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
