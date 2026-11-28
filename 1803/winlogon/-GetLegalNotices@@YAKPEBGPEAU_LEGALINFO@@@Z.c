/*
 * XREFs of ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x140049F78
 * Callers:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140049CCC (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall GetLegalNotices(LPCWSTR lpSubKey, struct _LEGALINFO *a2)
{
  unsigned int v3; // ebx
  LPBYTE *v4; // rsi
  LPBYTE v5; // rax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  v4 = (LPBYTE *)((char *)a2 + 8);
  *((_QWORD *)a2 + 1) = 0LL;
  *(_QWORD *)a2 = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
  {
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
        *v4 = (LPBYTE)WLAlloc(cbData);
      if ( *v4 && RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, *v4, &cbData) )
        *(_WORD *)*v4 = 0;
    }
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
        *(_QWORD *)a2 = WLAlloc(cbData);
      if ( *(_QWORD *)a2 && RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, *(LPBYTE *)a2, &cbData) )
        *(_WORD *)*v4 = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  v5 = *v4;
  if ( *v4 )
  {
    if ( *(_WORD *)v5 && *(_QWORD *)a2 && **(_WORD **)a2 )
      return v3;
    if ( v5 )
      UHHeapFree(v4);
  }
  if ( *(_QWORD *)a2 )
    UHHeapFree(a2);
  return 2;
}
