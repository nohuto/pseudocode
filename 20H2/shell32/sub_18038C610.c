/*
 * XREFs of sub_18038C610 @ 0x18038C610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18038C610(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BEC90;
    v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 3);
    *((_QWORD *)lpMem + 3) = 0LL;
    if ( v3 )
      sub_1800D4B70(v3);
    sub_180071A98((__int64 *)lpMem + 4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
