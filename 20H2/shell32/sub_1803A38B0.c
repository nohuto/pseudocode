/*
 * XREFs of sub_1803A38B0 @ 0x1803A38B0
 * Callers:
 *     sub_1803A3130 @ 0x1803A3130 (sub_1803A3130.c)
 * Callees:
 *     sub_180033EC0 @ 0x180033EC0 (sub_180033EC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803A38B0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BF298;
    sub_1800444F8((__int64 *)lpMem + 4);
    *((_DWORD *)lpMem + 7) = 0;
    sub_180033EC0(*((volatile signed __int32 **)lpMem + 2));
    sub_180111ECC(lpMem);
  }
  return v2;
}
