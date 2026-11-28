/*
 * XREFs of ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800DC2B0
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1801047E4 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801096F0 (-CreateInstance@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x1800DC1E0 (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x1800DC42C (--0HWNDFloat@@QEAA@XZ.c)
 */

__int64 __fastcall CAppControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (HWNDFloat *)DirectUI::HAllocAndZero((DirectUI *)0x170);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CAppControlHost::`vftable'{for `HWNDFloat'};
    *((_QWORD *)v8 + 40) = &CAppControlHost::`vftable'{for `IAppControlCallback'};
    *((_QWORD *)v8 + 41) = &CAppControlHost::`vftable'{for `DirectUI::IElementListener'};
    v6 = HWNDFloat::Initialize((tagRECT *)v8, 0, 3, a1, a2);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      v6 = DirectUI::Element::SetActive(v8, 3);
      DirectUI::Element::SetAccessible(v8, 1);
      if ( v6 >= 0 )
        *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
