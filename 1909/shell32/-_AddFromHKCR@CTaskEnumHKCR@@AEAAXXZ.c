/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x180098C90
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x180054A30 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCopyWorkerW_0 @ 0x18009B490 (StringCopyWorkerW_0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __fastcall CTaskEnumHKCR::_AddFromHKCR(CTaskEnumHKCR *this)
{
  int v1; // edi
  int v2; // ebx
  __int64 v3; // rcx
  WCHAR *v4; // rax
  WCHAR *v5; // rdx
  __int64 v6; // r8
  char *v7; // r9
  WCHAR v8; // ax
  __int64 v9; // rdx
  size_t *v10; // r8
  WCHAR *v11; // rcx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  size_t v14; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVEDFLAG pflag[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR SubKey[24]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[472]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v24[264]; // [rsp+470h] [rbp+370h] BYREF

  v1 = 0;
  v2 = 0;
  if ( !RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0x104u) )
  {
    while ( !v1 )
    {
      if ( Name[0] == 46 )
      {
        v1 = 1;
LABEL_4:
        wcscpy(SubKey, L"SystemFileAssociations\\");
        memset_0(v21, 0, sizeof(v21));
        v3 = 260LL;
        v4 = SubKey;
        while ( *v4 )
        {
          ++v4;
          if ( !--v3 )
            goto LABEL_14;
        }
        v5 = &SubKey[260 - v3];
        v6 = 2147483646LL;
        v7 = (char *)((char *)Name - (char *)v5);
        while ( v6 )
        {
          v8 = *(WCHAR *)((char *)v5 + (_QWORD)v7);
          if ( !v8 )
            break;
          *v5 = v8;
          --v6;
          ++v5;
          if ( !--v3 )
          {
            --v5;
            break;
          }
        }
        *v5 = 0;
LABEL_14:
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey)
          && AssocGetPerceivedType(Name, &ptype, pflag, &ppszType) >= 0 )
        {
          if ( ptype != PERCEIVED_TYPE_SYSTEM )
          {
            v9 = 260LL;
            v10 = (size_t *)((char *)L"SystemFileAssociations\\" - (char *)SubKey);
            v11 = SubKey;
            while ( v9 != -2147483386 )
            {
              v12 = *(WCHAR *)((char *)v11 + (_QWORD)v10);
              if ( !v12 )
                break;
              *v11++ = v12;
              if ( !--v9 )
              {
                --v11;
                break;
              }
            }
            *v11 = 0;
            v13 = SubKey;
            v14 = 260LL;
            while ( *v13 )
            {
              ++v13;
              if ( !--v14 )
                goto LABEL_35;
            }
            if ( StringCopyWorkerW_0((STRSAFE_LPWSTR)Name - v14 + 3, v14, v10, ppszType, (size_t)phkResult) >= 0 )
              RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey);
          }
LABEL_35:
          CoTaskMemFree(ppszType);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
          LODWORD(hKey) = 520;
          if ( !SHGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 0LL, SubKey, (DWORD *)&hKey) )
          {
            if ( SubKey[0] )
            {
              if ( (int)StringCchPrintfW(v24, 0x104uLL, L"%s\\OpenWithProgids", Name) >= 0 )
                SKSetValueW(24577LL, v24, SubKey, 0LL, 0LL, 0);
            }
          }
        }
      }
      if ( RegEnumKeyW(HKEY_CLASSES_ROOT, ++v2, Name, 0x104u) )
        return;
    }
    if ( Name[0] != 46 )
      return;
    goto LABEL_4;
  }
}
