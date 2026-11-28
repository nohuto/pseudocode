/*
 * XREFs of sub_18052F0F0 @ 0x18052F0F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052F0F0(__int64 a1, BSTR *a2, __int64 a3, UINT a4)
{
  unsigned int v4; // ebx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( SHGetFileInfoW_0(*(LPCWSTR *)(a1 + 128), 0, &psfi, a4, 0x208u) )
  {
    *a2 = SysAllocString(psfi.szDisplayName);
  }
  return v4;
}
