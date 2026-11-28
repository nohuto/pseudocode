/*
 * XREFs of sub_1800BB1D0 @ 0x1800BB1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

__int64 __fastcall sub_1800BB1D0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18059B4A0;
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)lpMem + 2), 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)lpMem + 2), 0);
    sub_1800687A0(lpMem);
  }
  return v2;
}
