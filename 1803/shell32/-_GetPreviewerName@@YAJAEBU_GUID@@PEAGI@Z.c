/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x180382B5C
 * Callers:
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180382520 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

signed int __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  signed int result; // eax
  __int64 v4; // r8
  WCHAR *v5; // rcx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  int v8; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( !StringFromGUID2(a1, sz, 39) )
    return -2147467259;
  v4 = 167LL;
  v5 = SubKey;
  do
  {
    if ( v4 == -2147483479 )
      break;
    v6 = *(WCHAR *)((char *)v5 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  result = -2147024774;
  if ( v4 )
  {
    result = StringCchCatW(SubKey, 167LL, (char *)sz);
    if ( result >= 0 )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
      {
        return ResultFromKnownLastError();
      }
      else
      {
        v8 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
        RegCloseKey(hKey);
        return v8;
      }
    }
  }
  return result;
}
