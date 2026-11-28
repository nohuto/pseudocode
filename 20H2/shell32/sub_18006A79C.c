/*
 * XREFs of sub_18006A79C @ 0x18006A79C
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006AE98 @ 0x18006AE98 (sub_18006AE98.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_18006A808 @ 0x18006A808 (sub_18006A808.c)
 */

__int64 __fastcall sub_18006A79C(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rcx

  v2 = *(HWND *)(a1 + 840);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 1036);
    if ( !v3 )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
      v3 = *(_DWORD *)(a1 + 1036);
    }
    *(_DWORD *)(a1 + 1036) = v3 + 1;
  }
  v4 = *(_QWORD *)(a1 + 880);
  v5 = *(_QWORD *)(a1 + 864);
  *(_DWORD *)(a1 + 856) |= 0x2000u;
  sub_18006A808(v5, a1, v4);
  *(_DWORD *)(a1 + 856) &= ~0x2000u;
  return sub_18006AA68(a1, 1LL);
}
