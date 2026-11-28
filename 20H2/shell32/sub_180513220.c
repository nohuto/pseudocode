/*
 * XREFs of sub_180513220 @ 0x180513220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C3C3C @ 0x1803C3C3C (sub_1803C3C3C.c)
 *     sub_1803C3EC0 @ 0x1803C3EC0 (sub_1803C3EC0.c)
 */

__int64 __fastcall sub_180513220(__int64 a1, __int64 a2)
{
  int v4; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = *(_DWORD *)(a1 + 168);
  if ( v4 )
  {
    if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
    {
      if ( *(_DWORD *)(a1 + 136) == *(_DWORD *)(a2 + 16) )
        *(_DWORD *)(a2 + 4) |= v4;
    }
    else
    {
      sub_1803C3C3C((__int64 *)a1, a2, pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, *(LPCWSTR *)(a1 + 144)) )
        *(_DWORD *)(a2 + 4) |= *(_DWORD *)(a1 + 168);
    }
  }
  return sub_1803C3EC0(a1);
}
