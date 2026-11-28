/*
 * XREFs of sub_18002468C @ 0x18002468C
 * Callers:
 *     sub_180021148 @ 0x180021148 (sub_180021148.c)
 *     sub_180411050 @ 0x180411050 (sub_180411050.c)
 * Callees:
 *     sub_180024774 @ 0x180024774 (sub_180024774.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18002468C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::HWNDHost **a4)
{
  int v7; // edi
  __int64 v8; // rax
  DirectUI::HWNDHost *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180099B30(368LL);
  v9 = (DirectUI::HWNDHost *)v8;
  if ( v8 )
  {
    sub_180024774(v8);
    v7 = DirectUI::HWNDHost::Initialize(v9, 0, 3u, a2, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Release(v9);
    }
    else
    {
      DirectUI::Element::SetID(v9, L"ReadingPaneModuleHost");
      DirectUI::Element::SetAccessible(v9, 1);
      DirectUI::Element::SetAccRole(v9, 16);
      DirectUI::Element::SetLayoutPos(v9, 4);
      *a4 = v9;
    }
  }
  return (unsigned int)v7;
}
