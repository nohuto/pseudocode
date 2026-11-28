/*
 * XREFs of MinSortGetSortKey @ 0x1800D7E90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001CB0C (NlsStrLenW.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 *     MinSortChangeCase @ 0x1800D7A10 (MinSortChangeCase.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  _WORD *v6; // r11
  unsigned __int64 v9; // r10
  bool v10; // cl
  DWORD v12; // ecx
  unsigned int v13; // ebx

  v6 = a3;
  if ( a4 && (v9 = a6, a6 >= 0) && a3 && (!a6 || a5) && a3 != a5 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(a3) + 1;
    v10 = 0;
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0 )
      v10 = (a2 & 0xE7FCEFC0) == 0 && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0;
    if ( v10 )
    {
      if ( (a2 & 0x11) != 0 )
        return 2 * (unsigned int)MinSortChangeCase(a1, 512, v6, a4, (__int64)a5, v9 >> 1);
      if ( a4 <= -1 )
        a4 = NlsStrLenW(v6) + 1;
      if ( !(_DWORD)v9 )
        return (unsigned int)(2 * a4);
      if ( (int)v9 >> 1 >= a4 )
      {
        v13 = 2 * a4;
        memcpy_0(a5, v6, 2LL * a4);
        return v13;
      }
      v12 = 122;
    }
    else
    {
      v12 = 1004;
    }
  }
  else
  {
    v12 = 87;
  }
  SetLastError_0(v12);
  return 0LL;
}
