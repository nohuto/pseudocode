/*
 * XREFs of ??$CreateAndInit@VButton3d@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698E3476
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F4100 (-CreateInstance@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@Direc.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<Button3d,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::Button *v6; // eax
  DirectUI::Button *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 136;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::Button *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::Button::Button(v6);
  *(_DWORD *)v7 = &Button3d::`vftable';
  v8 = DirectUI::Button::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
