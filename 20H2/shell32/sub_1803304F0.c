/*
 * XREFs of sub_1803304F0 @ 0x1803304F0
 * Callers:
 *     sub_18032E37C @ 0x18032E37C (sub_18032E37C.c)
 *     sub_180330120 @ 0x180330120 (sub_180330120.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803304F0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BCA08;
    v3 = (void *)*((_QWORD *)lpMem + 2);
    if ( v3 )
    {
      sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180336000, 0LL);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
