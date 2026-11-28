/*
 * XREFs of sub_180075FD4 @ 0x180075FD4
 * Callers:
 *     sub_180075940 @ 0x180075940 (sub_180075940.c)
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 *     sub_180091518 @ 0x180091518 (sub_180091518.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180075864 @ 0x180075864 (sub_180075864.c)
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 */

__int64 __fastcall sub_180075FD4(__int64 a1)
{
  __int16 v2; // ax
  int v3; // edx
  bool v5; // zf
  __int16 v6; // ax
  int v7; // eax
  HWND v8; // rcx

  if ( (*(_DWORD *)(a1 + 656) || (unsigned int)SHCORE_192(3LL))
    && (v2 = sub_18006C028(*(_QWORD *)(a1 + 1304)), v3 = *(_DWORD *)(a1 + 800), (v3 & 0x400) == 0 && (v2 & 0x1000) == 0) )
  {
    if ( (v3 & 0x40000) == 0 )
    {
      v5 = *(_QWORD *)(a1 + 640) == 0LL;
      *(_DWORD *)(a1 + 800) = v3 | 0x40000;
      if ( !v5 )
      {
        v6 = sub_180075864(a1);
        SetWindowPos(*(HWND *)(a1 + 640), 0LL, 0, 0, 0, 0, (v6 & 0x400 | 0x10C0u) >> 6);
      }
    }
    sub_180076240(a1, 1LL);
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 800);
    if ( (v7 & 0x40000) != 0 )
    {
      v8 = *(HWND *)(a1 + 640);
      *(_DWORD *)(a1 + 800) = v7 & 0xFFFBFFFF;
      if ( v8 )
        ShowWindow(v8, 0);
    }
  }
  return 0LL;
}
