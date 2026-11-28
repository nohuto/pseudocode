/*
 * XREFs of sub_18007C7A0 @ 0x18007C7A0
 * Callers:
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     sub_1800B9020 @ 0x1800B9020 (sub_1800B9020.c)
 *     sub_18012F2D0 @ 0x18012F2D0 (sub_18012F2D0.c)
 *     sub_180229880 @ 0x180229880 (sub_180229880.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007C7A0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v4 = *((_QWORD *)lpMem + 3);
    if ( v4 )
    {
      v5 = 0LL;
      if ( *((_QWORD *)lpMem + 4) )
      {
        do
          sub_180005630((__int64 *)(*((_QWORD *)lpMem + 3) + 8 * v5++));
        while ( v5 < *((_QWORD *)lpMem + 4) );
        v4 = *((_QWORD *)lpMem + 3);
      }
      sub_1800C2228(v4);
      *((_QWORD *)lpMem + 3) = 0LL;
    }
    *((_QWORD *)lpMem + 4) = 0LL;
    *((_QWORD *)lpMem + 6) = 0LL;
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
