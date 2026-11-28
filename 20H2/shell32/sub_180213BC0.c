/*
 * XREFs of sub_180213BC0 @ 0x180213BC0
 * Callers:
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180213BC0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A6C70;
    CoTaskMemFree(*((LPVOID *)lpMem + 67));
    sub_1800687A0(lpMem);
  }
  return v2;
}
