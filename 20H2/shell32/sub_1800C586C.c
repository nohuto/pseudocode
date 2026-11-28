/*
 * XREFs of sub_1800C586C @ 0x1800C586C
 * Callers:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_18045CE14 @ 0x18045CE14 (sub_18045CE14.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800C64E8 @ 0x1800C64E8 (sub_1800C64E8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800C586C(int a1, LPVOID *a2)
{
  signed int v4; // edi
  __int64 v5; // rax
  _QWORD *v6; // rbx
  HANDLE EventW; // rax

  v4 = -2147024882;
  v5 = sub_1801119B0(32LL, &unk_1806D9678);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)v5 = 1;
    *(_DWORD *)(v5 + 16) = -2147467259;
    *(_DWORD *)(v5 + 20) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = v6;
  if ( v6 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v6[1] = EventW;
    if ( EventW )
    {
      return 0;
    }
    else
    {
      v4 = sub_180036360();
      if ( v4 < 0 )
      {
        sub_1800C64E8(*a2);
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)v4;
}
