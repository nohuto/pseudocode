/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18041B07C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026E860 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x18027A750 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18046FB84 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180035F34 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800DDD5C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x18041BAA8 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041BE88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r12d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // rax
  WCHAR v12; // r9
  WCHAR *v13; // rax
  const WCHAR *v14; // r15
  UINT v15; // esi
  __int64 result; // rax
  signed int PrivateProfileStringW; // edi
  WCHAR *v18; // rdi
  __int16 v19; // r14
  char v20; // si
  unsigned int v21; // r8d
  void *v22; // rcx
  __int16 v23; // r14
  char v24; // si
  unsigned int v25; // r8d
  __int64 v26; // rdx
  unsigned __int16 *v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 *v29; // rax
  WCHAR *p_pszStr1; // r9
  const unsigned __int16 *v31; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int16 *v36; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v38; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v39; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszStr1; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v41[263]; // [rsp+5Ah] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int16 v43[64]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int16 v45[272]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+798h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B98h] [rbp+A90h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v4 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 488))(this)
      && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
    {
LABEL_10:
      (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
      (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
      StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
      v5 = 260LL;
      v6 = FileName;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
        v7 = 260 - v5;
      else
        v7 = 0LL;
      if ( v5 )
      {
        v8 = &FileName[v7];
        v9 = 260 - v7;
        if ( v7 != 260 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"AutoRun.inf" - (char *)v8);
          do
          {
            if ( !v10 )
              break;
            v12 = *(_WORD *)&v11[(_QWORD)v8];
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
      }
      v14 = L"AutoRun.Amd64";
      v15 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v15);
        result = 0LL;
        *((_DWORD *)this + 143) = 1;
        return result;
      }
      WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
      PrivateProfileStringW = GetPrivateProfileStringW(
                                L"AutoRun.Amd64",
                                0LL,
                                &c_szNULL,
                                ReturnedString,
                                0x200u,
                                FileName);
      if ( !PrivateProfileStringW )
      {
        v14 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v15);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v18 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v14, v18, &c_szNULL, &pszStr1, 0x104u, FileName);
            if ( !StrCmpICW(v18, L"open") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_77;
              v19 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v20 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v21);
              pv = 0LL;
              v36 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              if ( (int)SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (void **)&v36, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v36, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v20 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v19 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v36);
              v22 = pv;
              goto LABEL_46;
            }
            if ( !StrCmpICW(v18, L"ShellExecute") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_77;
              v23 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v24 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( !ExpandEnvironmentStringsW(
                      L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                      Dst,
                      0x208u) )
                goto LABEL_77;
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v25);
              StringCchCatW(Dst, 520LL, (char *)&pszStr1);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              v38 = 0LL;
              v36 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v38);
              if ( (int)SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v38, (void **)&v36, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v36, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v24 & 6) != 0) + 17419, &pszStr1, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v23 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v36);
              v22 = v38;
LABEL_46:
              CoTaskMemFree(v22);
              goto LABEL_77;
            }
            if ( !StrCmpICW(v18, L"Icon") )
            {
              StringCchCopyW((char *)v45, 272LL, (char *)this + 52);
              StringCchCatW(v45, 272LL, (char *)&pszStr1);
              v39 = 0LL;
              v36 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v39);
              if ( (int)SHEvaluateSystemCommandTemplateWithOptions(v45, 0, (LPWSTR *)&v39, (void **)&v36, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v36, 0xFFFFFFFF);
              CoTaskMemFree(v36);
              CoTaskMemFree(v39);
              goto LABEL_77;
            }
            if ( StrCmpICW(v18, L"Action") )
            {
              if ( StrCmpICW(v18, L"Label") )
              {
                if ( StrCmpICW(v18, L"shell") || StrCmpICW(&pszStr1, L"open") )
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                    || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                  {
                    goto LABEL_77;
                  }
                  FileNameW = PathFindFileNameW(v18);
                  if ( lstrcmpiW(FileNameW, L"command") )
                    CRegSupport::RSSetTextValue(this, v18, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                  else
                    CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v33);
                  p_pszStr1 = &pszStr1;
                }
                else
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                    goto LABEL_77;
                  p_pszStr1 = (WCHAR *)L"Autorun";
                }
                v31 = v18;
              }
              else
              {
                p_pszStr1 = &pszStr1;
                v31 = L"_Autorun\\DefaultLabel";
              }
            }
            else
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_77;
              if ( pszStr1 == 64 )
              {
                v26 = 272LL;
                v27 = v45;
                do
                {
                  if ( v26 == -2147483374 )
                    break;
                  v28 = *(unsigned __int16 *)((char *)v27 + (char *)L"@" - (char *)v45);
                  if ( !v28 )
                    break;
                  *v27++ = v28;
                  --v26;
                }
                while ( v26 );
                v29 = v27 - 1;
                if ( v26 )
                  v29 = v27;
                *v29 = 0;
                StringCchCatW(v45, 272LL, (char *)this + 52);
                StringCchCatW(v45, 272LL, (char *)v41);
                p_pszStr1 = v45;
              }
              else
              {
                p_pszStr1 = &pszStr1;
              }
              v31 = L"_Autorun\\Action";
            }
            CRegSupport::RSSetTextValue(this, v31, 0LL, p_pszStr1, 0xFFFFFFFF);
LABEL_77:
            v34 = -1LL;
            do
              ++v34;
            while ( v18[v34] );
            v18 += v34 + 1;
            if ( !*v18 )
            {
              v2 = 1;
              break;
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
               this,
               L"shell\\AutoRun") )
        {
          v35 = *(_QWORD *)this;
          LODWORD(v36) = 128;
          if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, unsigned __int16 **))(v35 + 88))(
                 this,
                 L"_Autorun\\Action",
                 0LL,
                 v43,
                 &v36) )
          {
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v43, 0xFFFFFFFF);
          }
        }
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 360))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
