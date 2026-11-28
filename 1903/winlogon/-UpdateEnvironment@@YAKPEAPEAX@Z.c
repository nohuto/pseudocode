/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001DBE0
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001D740 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140078D78 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140033520 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r15
  BYTE *v3; // r13
  unsigned __int32 v4; // r12d
  DWORD v5; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v7; // eax
  SIZE_T v8; // rbx
  HANDLE v9; // rax
  DWORD i; // ebx
  DWORD v11; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 v14; // rax
  WCHAR *v15; // r8
  __int64 v16; // r10
  _UNICODE_STRING *p_Value; // r8
  DWORD v18; // esi
  signed __int32 v19; // edi
  HANDLE v20; // rax
  WCHAR *v21; // r14
  signed __int32 v22; // eax
  __int64 v23; // rbx
  CMachine *v24; // rax
  PWSTR *v25; // rdi
  __int64 v26; // rdx
  WCHAR *v27; // r8
  __int64 v28; // rcx
  WCHAR *v29; // r9
  __int64 v30; // r10
  _UNICODE_STRING *v31; // r8
  HANDLE v32; // rax
  DWORD v33; // eax
  DWORD LastError; // eax
  HANDLE v35; // rax
  HANDLE v36; // rax
  DWORD cbData; // [rsp+64h] [rbp-4124h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-4120h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-411Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-4118h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-4114h] BYREF
  DWORD Type; // [rsp+78h] [rbp-4110h] BYREF
  DWORD v44; // [rsp+7Ch] [rbp-410Ch]
  HKEY hKey; // [rsp+80h] [rbp-4108h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-4100h] BYREF
  WCHAR *v47; // [rsp+90h] [rbp-40F8h] BYREF
  WCHAR *v48; // [rsp+98h] [rbp-40F0h]
  BYTE *v49; // [rsp+A0h] [rbp-40E8h]
  WCHAR *v50; // [rsp+A8h] [rbp-40E0h]
  __int64 v51; // [rsp+B0h] [rbp-40D8h]
  WCHAR *v52; // [rsp+B8h] [rbp-40D0h]
  __int64 v53; // [rsp+C0h] [rbp-40C8h]
  _UNICODE_STRING Value; // [rsp+C8h] [rbp-40C0h] BYREF
  _UNICODE_STRING v55; // [rsp+D8h] [rbp-40B0h] BYREF
  BYTE *v56; // [rsp+E8h] [rbp-40A0h]
  __int64 v57; // [rsp+F0h] [rbp-4098h]
  __int64 v58; // [rsp+F8h] [rbp-4090h]
  PWSTR *Environment; // [rsp+100h] [rbp-4088h]
  WCHAR *v60; // [rsp+108h] [rbp-4080h]
  __int64 v61; // [rsp+110h] [rbp-4078h]
  __int64 v62; // [rsp+118h] [rbp-4070h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-4068h] BYREF
  _UNICODE_STRING Name; // [rsp+130h] [rbp-4058h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+140h] [rbp-4048h] BYREF
  WCHAR SourceString[4096]; // [rsp+150h] [rbp-4038h] BYREF
  WCHAR szShortPath[4096]; // [rsp+2150h] [rbp-2038h] BYREF

  Environment = a1;
  hKey = 0LL;
  v2 = 0LL;
  v48 = 0LL;
  v3 = 0LL;
  v49 = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         1u,
         &hKey);
  if ( !v4 )
  {
    v4 = RegQueryInfoKeyW(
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
    if ( v4 && v4 != 234 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids, v4);
      }
      goto LABEL_105;
    }
    v5 = cbMaxValueLen;
    ProcessHeap = GetProcessHeap();
    v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v5);
    v49 = v3;
    if ( !v3 )
      goto LABEL_104;
    v7 = cbMaxValueNameLen;
    if ( cbMaxValueNameLen > 0x1000 )
    {
      v4 = 24;
      goto LABEL_105;
    }
    ++cbMaxValueNameLen;
    v8 = 2LL * (v7 + 1);
    v9 = GetProcessHeap();
    v2 = (WCHAR *)HeapAlloc(v9, 8u, v8);
    v48 = v2;
    if ( !v2 )
    {
LABEL_104:
      v4 = 14;
      goto LABEL_105;
    }
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v44 = i;
        v11 = cValues;
        if ( i >= cValues )
        {
          v18 = 0;
          v44 = 0;
          while ( 2 )
          {
            if ( v18 >= v11 )
              goto LABEL_105;
            cchValueName = cbMaxValueNameLen;
            cbData = cbMaxValueLen;
            v4 = RegEnumValueW(hKey, v18, v2, &cchValueName, 0LL, &Type, v3, &cbData);
            if ( v4 )
              goto LABEL_105;
            if ( cbData >= 0x2000 )
              *((_WORD *)v3 + 4095) = 0;
            if ( Type != 2 )
            {
LABEL_35:
              v44 = ++v18;
              v11 = cValues;
              continue;
            }
            break;
          }
          v19 = lstrlenW((LPCWSTR)v3) + 60;
          v20 = GetProcessHeap();
          v21 = (WCHAR *)HeapAlloc(v20, 8u, 2LL * v19);
          v47 = v21;
          if ( v21 )
          {
            do
            {
              v22 = ExpandEnvironmentStringsW((LPCWSTR)v3, v21, v19);
              v23 = v22;
              if ( !v22 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
                }
                UHHeapFree(&v47);
                v21 = v47;
                goto LABEL_39;
              }
              if ( v22 <= v19 )
                goto LABEL_39;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
              }
              UHHeapFree(&v47);
              v21 = (WCHAR *)WLAlloc(2 * v23);
              v47 = v21;
              v19 = v23;
            }
            while ( v21 );
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
LABEL_39:
              v24 = WPP_GLOBAL_Control;
            }
          }
          else
          {
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
              v24 = WPP_GLOBAL_Control;
            }
            v21 = 0LL;
          }
          v25 = Environment;
          if ( *Environment && *v2 )
          {
            if ( RtlInitUnicodeStringEx(&Name, v2) < 0 )
              goto LABEL_99;
            v55.Buffer = szShortPath;
            *(_DWORD *)&v55.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(*v25, &Name, &v55);
            if ( v21 && *v21 )
            {
              if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2
                || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
              {
                if ( !GetShortPathNameW(v21, szShortPath, 0x1000u) )
                  StringCchCopyW((unsigned __int16 *)szShortPath, 0x1000uLL, (const unsigned __int16 *)v21);
              }
              else
              {
                v26 = 2147483646LL;
                v62 = 2147483646LL;
                v27 = v21;
                v60 = v21;
                v28 = 4096LL;
                v61 = 4096LL;
                v29 = szShortPath;
                v52 = szShortPath;
                v30 = 0LL;
                v53 = 0LL;
                while ( v28 )
                {
                  if ( !v26 || !*v27 )
                    goto LABEL_52;
                  *v29++ = *v27;
                  v52 = v29;
                  v60 = ++v27;
                  v61 = --v28;
                  v62 = --v26;
                  v53 = ++v30;
                }
                v52 = --v29;
                v53 = v30 - 1;
LABEL_52:
                *v29 = 0;
              }
              if ( RtlInitUnicodeStringEx(&v55, szShortPath) >= 0 )
              {
                v31 = &v55;
                goto LABEL_55;
              }
              goto LABEL_99;
            }
            v31 = 0LL;
LABEL_55:
            if ( RtlSetEnvironmentVariable(v25, &Name, v31) >= 0 )
            {
LABEL_56:
              v32 = GetProcessHeap();
              HeapFree(v32, 0, v21);
              goto LABEL_35;
            }
LABEL_99:
            v24 = WPP_GLOBAL_Control;
          }
          if ( v24 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v24 + 28) & 0x20) != 0
            && *((_BYTE *)v24 + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              17LL,
              &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids,
              LastError);
          }
          goto LABEL_56;
        }
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          goto LABEL_105;
        if ( cbData >= 0x2000 )
          *((_WORD *)v3 + 4095) = 0;
        if ( Type == 1 )
          break;
        ++i;
      }
      if ( *a1 && *v2 != (_WORD)Type - 1 && RtlInitUnicodeStringEx(&DestinationString, v2) >= 0 )
      {
        Value.Buffer = SourceString;
        *(_DWORD *)&Value.Length = 0x20000000;
        RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
        if ( !*(_WORD *)v3 )
        {
          p_Value = 0LL;
LABEL_26:
          if ( RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0 )
            continue;
          goto LABEL_73;
        }
        if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
        {
          if ( !GetShortPathNameW((LPCWSTR)v3, SourceString, 0x1000u) )
            StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)v3);
        }
        else
        {
          v12 = 2147483646LL;
          v58 = 2147483646LL;
          v13 = (WCHAR *)v3;
          v56 = v3;
          v14 = 4096LL;
          v57 = 4096LL;
          v15 = SourceString;
          v50 = SourceString;
          v16 = 0LL;
          v51 = 0LL;
          while ( v14 )
          {
            if ( !v12 || !*v13 )
              goto LABEL_23;
            *v15++ = *v13;
            v50 = v15;
            v56 = (BYTE *)++v13;
            v57 = --v14;
            v58 = --v12;
            v51 = ++v16;
          }
          v50 = --v15;
          v51 = v16 - 1;
LABEL_23:
          *v15 = 0;
        }
        if ( RtlInitUnicodeStringEx(&Value, SourceString) >= 0 )
        {
          p_Value = &Value;
          goto LABEL_26;
        }
      }
LABEL_73:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids, v33);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
  }
LABEL_105:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v2);
  }
  if ( v3 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v3);
  }
  return v4;
}
