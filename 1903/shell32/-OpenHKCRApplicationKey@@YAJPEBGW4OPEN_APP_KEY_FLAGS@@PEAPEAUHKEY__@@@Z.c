/*
 * XREFs of ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1800022D0
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180001CFC (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     IsBlockedFromOpenWithBrowse @ 0x1801F6EB0 (IsBlockedFromOpenWithBrowse.c)
 *     IsPathInOpenWithKillList @ 0x18025EA70 (IsPathInOpenWithKillList.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall OpenHKCRApplicationKey(const WCHAR *a1, char a2, HKEY *a3)
{
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // dx
  WCHAR *v17; // rax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = -2147024809;
  if ( !a3 || (a2 & 4) == 0 )
  {
    if ( (int)StringCchPrintfW(SubKey, 0x104uLL, L"%s\\%s", L"Applications", a1) >= 0 && !*PathFindExtensionW(a1) )
    {
      v9 = 260LL;
      v10 = SubKey;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = v9 ? 260 - v9 : 0LL;
      if ( v9 )
      {
        v12 = &SubKey[v11];
        v13 = 260 - v11;
        if ( 260 != v11 )
        {
          v14 = 2147483646LL;
          v15 = (char *)((char *)L".exe" - (char *)v12);
          do
          {
            if ( !v14 )
              break;
            v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
            if ( !v16 )
              break;
            *v12 = v16;
            --v14;
            ++v12;
            --v13;
          }
          while ( v13 );
        }
        v17 = v12 - 1;
        if ( v13 )
          v17 = v12;
        *v17 = 0;
      }
    }
    v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( (v6 & 0x80000000) == 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( !SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_12:
          v6 = -2147024891;
LABEL_13:
          RegCloseKey(hkey);
          return v6;
        }
        v6 = 0;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hkey, 0LL, 0LL, &pcchOut) < 0 )
          goto LABEL_12;
        v6 = 0;
      }
      if ( a3 )
      {
        *a3 = hkey;
        return v6;
      }
      goto LABEL_13;
    }
    if ( (a2 & 4) != 0 )
      return 0;
  }
  return v6;
}
