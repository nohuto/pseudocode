/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x18040C900
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x18040C1A0 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  WCHAR *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // r9
  WCHAR *v13; // rax
  LSTATUS v14; // eax
  HKEY hKey; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-80h] BYREF
  WCHAR SubKey[48]; // [rsp+50h] [rbp-78h] BYREF

  v2 = 0;
  cchName = 260;
  *a2 = 0;
  hKey = 0LL;
  if ( (int)StringCchCopyW((char *)SubKey, 39LL, (char *)this + 16) >= 0 )
  {
    v5 = SubKey;
    v6 = 45LL;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v6;
    }
    while ( v6 );
    if ( v6 )
    {
      v7 = 45 - v6;
      v8 = &SubKey[45 - v6];
      v9 = 45 - v7;
      if ( 45 != v7 )
      {
        v10 = 2147483646LL;
        v11 = (char *)((char *)L"\\shell" - (char *)v8);
        do
        {
          if ( !v10 )
            break;
          v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v8 = v12;
          --v10;
          ++v8;
          --v9;
        }
        while ( v9 );
      }
      v13 = v8 - 1;
      if ( v9 )
        v13 = v8;
      *v13 = 0;
      if ( v9 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
      {
        v14 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v14 )
        {
          v2 = -2147467259;
          if ( v14 == 259 )
            v2 = 1;
        }
        ++*((_DWORD *)this + 136);
        RegCloseKey(hKey);
      }
    }
  }
  return v2;
}
