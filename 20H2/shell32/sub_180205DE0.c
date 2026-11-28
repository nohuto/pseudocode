/*
 * XREFs of sub_180205DE0 @ 0x180205DE0
 * Callers:
 *     sub_180204A54 @ 0x180204A54 (sub_180204A54.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180205DE0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A6BD0;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
