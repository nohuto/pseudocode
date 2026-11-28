/*
 * XREFs of ?Load@CReadingPaneModuleInner@@QEAAJXZ @ 0x1800187A4
 * Callers:
 *     ?Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800186E0 (-Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001C120 (-Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::Load(CReadingPaneModuleInner *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = CReadingPaneModuleHost::Create((unsigned int)this, this, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v2 = DirectUI::Element::Add(this, v5);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v3, 1);
    else
      *((_QWORD *)this + 32) = v3;
  }
  return (unsigned int)v2;
}
