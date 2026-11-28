/*
 * XREFs of ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x698ED2BE
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8AC0 (-CreateInstance@-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTre.c)
 * Callees:
 *     ??0CProperTreeHost@@QAE@XZ @ 0x698ED31B (--0CProperTreeHost@@QAE@XZ.c)
 */

int __stdcall DirectUI::CreateAndInit<CProperTreeHost,int,int>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::HWNDHost **a3)
{
  HANDLE ProcessHeap; // eax
  CProperTreeHost *v4; // eax
  DirectUI::HWNDHost *v5; // esi
  int v6; // edi
  SIZE_T v8; // [esp-4h] [ebp-10h]

  LODWORD(v8) = 368;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CProperTreeHost *)HeapAlloc(ProcessHeap, 8u, v8);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  CProperTreeHost::CProperTreeHost(v4);
  v6 = DirectUI::HWNDHost::Initialize(v5, 0x10u, 3u, a1, a2);
  if ( v6 < 0 )
    DirectUI::Element::Destroy(v5, 0);
  else
    *a3 = v5;
  return v6;
}
