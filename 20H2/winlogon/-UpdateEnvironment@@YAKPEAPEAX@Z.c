/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140020050
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001FB90 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140081DA4 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14003D990 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r12
  BYTE *v3; // r15
  unsigned __int32 v4; // r13d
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
  __int64 v19; // rdi
  DWORD v20; // edi
  HANDLE v21; // rax
  WCHAR *v22; // r14
  DWORD v23; // eax
  __int64 v24; // rbx
  CMachine *v25; // rax
  PWSTR *v26; // rdi
  __int64 v27; // rcx
  WCHAR *v28; // r8
  __int64 v29; // rax
  WCHAR *v30; // r9
  __int64 v31; // r10
  _UNICODE_STRING *v32; // r8
  HANDLE v33; // rax
  DWORD v34; // eax
  DWORD LastError; // eax
  HANDLE v36; // rax
  HANDLE v37; // rax
  DWORD cbData; // [rsp+64h] [rbp-4124h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-4120h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-411Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-4118h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-4114h] BYREF
  DWORD Type; // [rsp+78h] [rbp-4110h] BYREF
  DWORD v45; // [rsp+7Ch] [rbp-410Ch]
  HKEY hKey; // [rsp+80h] [rbp-4108h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-4100h] BYREF
  WCHAR *v48; // [rsp+90h] [rbp-40F8h] BYREF
  WCHAR *v49; // [rsp+98h] [rbp-40F0h]
  BYTE *v50; // [rsp+A0h] [rbp-40E8h]
  WCHAR *v51; // [rsp+A8h] [rbp-40E0h]
  __int64 v52; // [rsp+B0h] [rbp-40D8h]
  WCHAR *v53; // [rsp+B8h] [rbp-40D0h]
  __int64 v54; // [rsp+C0h] [rbp-40C8h]
  _UNICODE_STRING Value; // [rsp+C8h] [rbp-40C0h] BYREF
  _UNICODE_STRING v56; // [rsp+D8h] [rbp-40B0h] BYREF
  BYTE *v57; // [rsp+E8h] [rbp-40A0h]
  __int64 v58; // [rsp+F0h] [rbp-4098h]
  __int64 v59; // [rsp+F8h] [rbp-4090h]
  PWSTR *Environment; // [rsp+100h] [rbp-4088h]
  WCHAR *v61; // [rsp+108h] [rbp-4080h]
  __int64 v62; // [rsp+110h] [rbp-4078h]
  __int64 v63; // [rsp+118h] [rbp-4070h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-4068h] BYREF
  _UNICODE_STRING Name; // [rsp+130h] [rbp-4058h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+140h] [rbp-4048h] BYREF
  WCHAR SourceString[4096]; // [rsp+150h] [rbp-4038h] BYREF
  WCHAR szShortPath[4096]; // [rsp+2150h] [rbp-2038h] BYREF

  Environment = a1;
  hKey = 0LL;
  v2 = 0LL;
  v49 = 0LL;
  v3 = 0LL;
  v50 = 0LL;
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
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids, v4);
      }
      goto LABEL_107;
    }
    v5 = cbMaxValueLen;
    ProcessHeap = GetProcessHeap();
    v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v5);
    v50 = v3;
    if ( !v3 )
      goto LABEL_106;
    v7 = cbMaxValueNameLen;
    if ( cbMaxValueNameLen > 0x1000 )
    {
      v4 = 24;
      goto LABEL_107;
    }
    ++cbMaxValueNameLen;
    v8 = 2LL * (v7 + 1);
    v9 = GetProcessHeap();
    v2 = (WCHAR *)HeapAlloc(v9, 8u, v8);
    v49 = v2;
    if ( !v2 )
    {
LABEL_106:
      v4 = 14;
      goto LABEL_107;
    }
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v45 = i;
        v11 = cValues;
        if ( i >= cValues )
        {
          v18 = 0;
          v45 = 0;
          while ( 2 )
          {
            if ( v18 >= v11 )
              goto LABEL_107;
            cchValueName = cbMaxValueNameLen;
            cbData = cbMaxValueLen;
            v4 = RegEnumValueW(hKey, v18, v2, &cchValueName, 0LL, &Type, v3, &cbData);
            if ( v4 )
              goto LABEL_107;
            if ( cbData >= 0x2000 )
              *((_WORD *)v3 + 4095) = 0;
            if ( Type != 2 )
            {
LABEL_35:
              v45 = ++v18;
              v11 = cValues;
              continue;
            }
            break;
          }
          v19 = -1LL;
          do
            ++v19;
          while ( *(_WORD *)&v3[2 * v19] );
          v20 = v19 + 60;
          v21 = GetProcessHeap();
          v22 = (WCHAR *)HeapAlloc(v21, 8u, 2LL * v20);
          v48 = v22;
          if ( v22 )
          {
            do
            {
              v23 = ExpandEnvironmentStringsW((LPCWSTR)v3, v22, v20);
              v24 = v23;
              if ( !v23 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
                }
                UHHeapFree(&v48);
                v22 = v48;
                goto LABEL_41;
              }
              if ( v23 <= v20 )
                goto LABEL_41;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
              }
              UHHeapFree(&v48);
              v22 = (WCHAR *)WLAlloc(2 * v24);
              v48 = v22;
              v20 = v24;
            }
            while ( v22 );
            v25 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
LABEL_41:
              v25 = WPP_GLOBAL_Control;
            }
          }
          else
          {
            v25 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
              v25 = WPP_GLOBAL_Control;
            }
            v22 = 0LL;
          }
          v26 = Environment;
          if ( *Environment && *v2 )
          {
            if ( RtlInitUnicodeStringEx(&Name, v2) < 0 )
              goto LABEL_101;
            v56.Buffer = szShortPath;
            *(_DWORD *)&v56.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(*v26, &Name, &v56);
            if ( v22 && *v22 )
            {
              if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2
                || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
              {
                if ( !GetShortPathNameW(v22, szShortPath, 0x1000u) )
                  StringCchCopyW((unsigned __int16 *)szShortPath, 0x1000uLL, (const unsigned __int16 *)v22);
              }
              else
              {
                v27 = 2147483646LL;
                v63 = 2147483646LL;
                v28 = v22;
                v61 = v22;
                v29 = 4096LL;
                v62 = 4096LL;
                v30 = szShortPath;
                v53 = szShortPath;
                v31 = 0LL;
                v54 = 0LL;
                while ( v29 )
                {
                  if ( !v27 || !*v28 )
                    goto LABEL_54;
                  *v30++ = *v28;
                  v53 = v30;
                  v61 = ++v28;
                  v62 = --v29;
                  v63 = --v27;
                  v54 = ++v31;
                }
                v53 = --v30;
                v54 = v31 - 1;
LABEL_54:
                *v30 = 0;
              }
              if ( RtlInitUnicodeStringEx(&v56, szShortPath) >= 0 )
              {
                v32 = &v56;
                goto LABEL_57;
              }
              goto LABEL_101;
            }
            v32 = 0LL;
LABEL_57:
            if ( RtlSetEnvironmentVariable(v26, &Name, v32) >= 0 )
            {
LABEL_58:
              v33 = GetProcessHeap();
              HeapFree(v33, 0, v22);
              goto LABEL_35;
            }
LABEL_101:
            v25 = WPP_GLOBAL_Control;
          }
          if ( v25 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v25 + 28) & 0x20) != 0
            && *((_BYTE *)v25 + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              17LL,
              &WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
              LastError);
          }
          goto LABEL_58;
        }
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          goto LABEL_107;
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
          goto LABEL_75;
        }
        if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
        {
          if ( !GetShortPathNameW((LPCWSTR)v3, SourceString, 0x1000u) )
            StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)v3);
        }
        else
        {
          v12 = 2147483646LL;
          v59 = 2147483646LL;
          v13 = (WCHAR *)v3;
          v57 = v3;
          v14 = 4096LL;
          v58 = 4096LL;
          v15 = SourceString;
          v51 = SourceString;
          v16 = 0LL;
          v52 = 0LL;
          while ( v14 )
          {
            if ( !v12 || !*v13 )
              goto LABEL_23;
            *v15++ = *v13;
            v51 = v15;
            v57 = (BYTE *)++v13;
            v58 = --v14;
            v59 = --v12;
            v52 = ++v16;
          }
          v51 = --v15;
          v52 = v16 - 1;
LABEL_23:
          *v15 = 0;
        }
        if ( RtlInitUnicodeStringEx(&Value, SourceString) >= 0 )
        {
          p_Value = &Value;
          goto LABEL_26;
        }
      }
LABEL_75:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v34 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids, v34);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
  }
LABEL_107:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v2);
  }
  if ( v3 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v3);
  }
  return v4;
}
