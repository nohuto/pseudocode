/*
 * XREFs of ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DD0CD
 * Callers:
 *     ?Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DCD8C (-Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ??0CDetailsContainer@@QAE@XZ @ 0x698DD239 (--0CDetailsContainer@@QAE@XZ.c)
 */

int __fastcall FrameModule_CreateImpl<CDetailsContainer,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CDetailsContainer *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-18h]

  LODWORD(v8) = 216;
  *a3 = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CDetailsContainer *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CDetailsContainer::CDetailsContainer(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, a1, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 0);
      if ( v3 >= 0 )
      {
        *a3 = v6;
        v6 = 0;
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v3;
}
