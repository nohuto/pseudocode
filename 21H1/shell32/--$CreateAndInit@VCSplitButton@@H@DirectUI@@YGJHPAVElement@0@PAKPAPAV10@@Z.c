/*
 * XREFs of ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698C62D6
 * Callers:
 *     ?Create@CSplitButton@@SGJPAVElement@DirectUI@@PAKPAPAV23@H@Z @ 0x698C6294 (-Create@CSplitButton@@SGJPAVElement@DirectUI@@PAKPAPAV23@H@Z.c)
 * Callees:
 *     ??0CSplitButton@@QAE@XZ @ 0x698C64CB (--0CSplitButton@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CSplitButton,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  CSplitButton *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 172;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CSplitButton *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  CSplitButton::CSplitButton(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
