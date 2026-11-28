/*
 * XREFs of ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x1800FA2A4
 * Callers:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800FA118 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803EEBEC (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F476C (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HWNDFloat::Initialize(
        tagRECT *this,
        LONG a2,
        int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a4, a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive((DirectUI::Element *)this, a3);
    *(_QWORD *)&this[13].right = 0LL;
    *(_QWORD *)&this[13].left = 0LL;
    *(_QWORD *)&this[14].right = 0LL;
    *(_QWORD *)&this[14].left = 0LL;
    this[18].bottom = a2;
    LOBYTE(this[12].right) = 1;
    SetRectEmpty(this + 15);
    *(_QWORD *)&this[17].left = 0LL;
    this[17].right = 0;
    this[18].right = 0;
    *(_QWORD *)&this[18].left = 0LL;
    *(_QWORD *)&this[19].right = 0LL;
  }
  return (unsigned int)v8;
}
