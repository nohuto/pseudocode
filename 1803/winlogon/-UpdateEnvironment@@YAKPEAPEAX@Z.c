/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14004986C
 * Callers:
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140049000 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140048E88 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14004958C (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r14
  BYTE *v3; // rdi
  unsigned __int32 v4; // ebx
  LSTATUS v5; // eax
  DWORD v6; // eax
  DWORD v7; // esi
  DWORD v8; // eax
  DWORD LastError; // eax
  DWORD v10; // esi
  DWORD v11; // eax
  DWORD cbMaxValueLen; // [rsp+64h] [rbp-84h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-80h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-7Ch] BYREF
  DWORD i; // [rsp+70h] [rbp-78h]
  HKEY hKey; // [rsp+78h] [rbp-70h] BYREF
  DWORD cValues; // [rsp+80h] [rbp-68h] BYREF
  WCHAR *v19; // [rsp+88h] [rbp-60h] BYREF
  BYTE *v20; // [rsp+90h] [rbp-58h] BYREF
  WCHAR *v21; // [rsp+98h] [rbp-50h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+A0h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+F8h] [rbp+10h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+18h] BYREF
  DWORD cSubKeys; // [rsp+108h] [rbp+20h] BYREF

  hKey = 0LL;
  v2 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         1u,
         &hKey);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
    }
  }
  else
  {
    v5 = RegQueryInfoKeyW(
           hKey,
           0LL,
           0LL,
           0LL,
           &cSubKeys,
           &cSubKeys,
           &cSubKeys,
           &cValues,
           &cbMaxValueNameLen,
           &cbMaxValueLen,
           &cSubKeys,
           &ftLastWriteTime);
    v4 = v5;
    if ( !v5 || v5 == 234 )
    {
      v3 = (BYTE *)WLAlloc(cbMaxValueLen);
      v20 = v3;
      if ( !v3 )
        goto LABEL_13;
      v6 = cbMaxValueNameLen;
      if ( cbMaxValueNameLen > 0x1000 )
      {
        v4 = 24;
        goto LABEL_42;
      }
      ++cbMaxValueNameLen;
      v2 = (WCHAR *)WLAlloc(2LL * (v6 + 1));
      v19 = v2;
      if ( !v2 )
      {
LABEL_13:
        v4 = 14;
        goto LABEL_42;
      }
      v7 = 0;
      for ( i = 0; ; i = v7 )
      {
        v8 = cValues;
        if ( v7 >= cValues )
          break;
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, v7, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          goto LABEL_42;
        if ( cbData >= 0x2000 )
          *((_WORD *)v3 + 4095) = 0;
        if ( Type == 1
          && !(unsigned int)SetUserEnvironmentVariable(a1, v2, (size_t *)v3)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids,
            LastError);
        }
        ++v7;
      }
      v10 = 0;
      i = 0;
      while ( v10 < v8 )
      {
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, v10, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          break;
        if ( cbData >= 0x2000 )
          *((_WORD *)v3 + 4095) = 0;
        if ( Type == 2 )
        {
          v21 = AllocAndExpandEnvironmentStrings((LPCWSTR)v3);
          if ( !(unsigned int)SetUserEnvironmentVariable(a1, v2, (size_t *)v21)
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids,
              v11);
          }
          UHHeapFree(&v21);
        }
        i = ++v10;
        v8 = cValues;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids, v5);
    }
  }
LABEL_42:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
    UHHeapFree(&v19);
  if ( v3 )
    UHHeapFree(&v20);
  return v4;
}
