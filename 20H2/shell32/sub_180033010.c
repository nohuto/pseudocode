/*
 * XREFs of sub_180033010 @ 0x180033010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 *     sub_180033258 @ 0x180033258 (sub_180033258.c)
 *     sub_180033328 @ 0x180033328 (sub_180033328.c)
 *     sub_180033468 @ 0x180033468 (sub_180033468.c)
 *     sub_1800BB400 @ 0x1800BB400 (sub_1800BB400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180033010(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  LPCWSTR *v7; // rsi
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 1;
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 24) = a2;
    v6 = SHStrDupW(a3, (LPWSTR *)(a1 + 32));
    if ( v6 < 0
      || (v7 = (LPCWSTR *)(a1 + 40), v6 = sub_180033468(a2, a3, a1 + 40), v6 < 0)
      || (v6 = sub_180033328(*v7, psz), v6 < 0)
      || (v6 = SHStrDupW(psz, (LPWSTR *)(a1 + 48)), v6 < 0)
      || (v6 = sub_180033258(a2, a3), v6 < 0) )
    {
      sub_1800BB400(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 108) = PathGetDriveNumberW(*v7) + 16;
      sub_180033138(a1);
      v6 = 0;
      *(_DWORD *)(a1 + 56) = 1;
    }
  }
  return (unsigned int)v6;
}
