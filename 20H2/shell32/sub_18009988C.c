/*
 * XREFs of sub_18009988C @ 0x18009988C
 * Callers:
 *     sub_180029B10 @ 0x180029B10 (sub_180029B10.c)
 *     sub_1800D3160 @ 0x1800D3160 (sub_1800D3160.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18009988C(DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)sub_180099B30(48LL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *(_QWORD *)v4 = &off_180592F18;
    DirectUI::Layout::Initialize(v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
