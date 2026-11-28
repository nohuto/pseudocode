/*
 * XREFs of ?_CreateProgID@CFTAssocInfo@@IEAAJXZ @ 0x18040E654
 * Callers:
 *     ?Create@CFTAssocInfo@@UEAAJXZ @ 0x18040CB40 (-Create@CFTAssocInfo@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_CreateProgID(CFTAssocInfo *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  unsigned __int16 *v3; // rbp
  LSTATUS v4; // eax
  __int64 v5; // rsi
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-30h] BYREF

  v1 = -2147467259;
  dwDisposition = 2;
  v2 = 1;
  v3 = (unsigned __int16 *)((char *)this + 576);
  do
  {
    hKey = 0LL;
    StringCchPrintfW(v3, 260LL, L"ft%06d", v2);
    v4 = RegCreateKeyExW(HKEY_CLASSES_ROOT, v3, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
    v5 = v4;
    if ( !v4 )
      RegCloseKey(hKey);
    ++v2;
  }
  while ( !v5 && dwDisposition == 2 );
  if ( dwDisposition != 2 )
    return 0;
  return v1;
}
