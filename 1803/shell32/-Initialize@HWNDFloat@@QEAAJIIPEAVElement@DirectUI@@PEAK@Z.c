/*
 * XREFs of ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x1800D1EB8
 * Callers:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D0918 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180382F48 (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180387790 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HWNDFloat::Initialize(
        HWNDFloat *this,
        int a2,
        int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize(this, 0, a4, a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive(this, a3);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_DWORD *)this + 73) = a2;
    *((_BYTE *)this + 192) = 1;
    SetRectEmpty((LPRECT)((char *)this + 232));
    *((_QWORD *)this + 33) = 0LL;
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 72) = 0;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
  }
  return (unsigned int)v8;
}
