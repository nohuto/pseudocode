/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18041D0DC
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180268300 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x1802741D0 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18046E1F8 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800AE5C4 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800F3EC4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     IsPathSafeForAutoplay @ 0x18011EDD8 (IsPathSafeForAutoplay.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x18041DB9C (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041DF88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  bool v1; // zf
  unsigned int v2; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // r8
  WCHAR *v14; // rax
  const WCHAR *v15; // r12
  UINT v16; // esi
  signed int PrivateProfileStringW; // ebx
  WCHAR *v19; // rsi
  __int16 v20; // r14
  char v21; // r15
  unsigned int v22; // r8d
  int v23; // eax
  unsigned __int16 *v24; // rbx
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int16 v28; // r14
  char v29; // r15
  unsigned int v30; // r8d
  int v31; // eax
  unsigned __int16 *v32; // rbx
  int v33; // eax
  unsigned __int16 *v34; // rbx
  __int64 v35; // rdx
  unsigned __int16 *v36; // rcx
  unsigned __int16 v37; // ax
  unsigned __int16 *v38; // rax
  WCHAR *p_pszStr1; // r9
  const unsigned __int16 *v40; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v42; // r8d
  unsigned __int16 *v43; // [rsp+30h] [rbp-D0h] BYREF
  int v44; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v46; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v47; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr1; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v49[263]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR FileName[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[64]; // [rsp+480h] [rbp+380h] BYREF
  unsigned __int16 v52[64]; // [rsp+500h] [rbp+400h] BYREF
  unsigned __int16 v53[272]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA0h] [rbp+AA0h] BYREF

  v1 = *((_DWORD *)this + 143) == 0;
  v2 = 1;
  v44 = 1;
  if ( !v1 )
    return v2;
  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 488))(this)
      && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
    {
LABEL_10:
      (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
      (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
      StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
      v6 = 260LL;
      v7 = FileName;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v8 = 260 - v6;
      if ( v6 )
      {
        v9 = &FileName[v8];
        v10 = 260 - v8;
        if ( v8 != 260 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"AutoRun.inf" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(_WORD *)&v12[(_QWORD)v9];
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        *v14 = 0;
      }
      v15 = L"AutoRun.Amd64";
      if ( !IsPathSafeForAutoplay(FileName) )
        goto LABEL_25;
      v16 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v16);
LABEL_25:
        *((_DWORD *)this + 143) = 1;
        return 0LL;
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
        v15 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v16);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v19 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v15, v19, &c_szNULL, &pszStr1, 0x104u, FileName);
            if ( !StrCmpICW(v19, L"open") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_38;
              v20 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v21 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v22);
              pv = 0LL;
              v43 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              v23 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (void **)&v43, 0LL);
              v24 = v43;
              if ( v23 >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v43, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v21 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v20 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v24);
              v25 = pv;
              goto LABEL_37;
            }
            if ( !StrCmpICW(v19, L"ShellExecute") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_38;
              v28 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v29 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( !ExpandEnvironmentStringsW(
                      L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                      Dst,
                      0x208u) )
                goto LABEL_38;
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v30);
              StringCchCatW(Dst, 520LL, (char *)&pszStr1);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              v46 = 0LL;
              v43 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v46);
              v31 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v46, (void **)&v43, 0LL);
              v32 = v43;
              if ( v31 >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v43, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v29 & 6) != 0) + 17419, &pszStr1, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v28 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v32);
              v25 = v46;
LABEL_37:
              CoTaskMemFree(v25);
              goto LABEL_38;
            }
            if ( !StrCmpICW(v19, L"Icon") )
            {
              StringCchCopyW((char *)v53, 272LL, (char *)this + 52);
              StringCchCatW(v53, 272LL, (char *)&pszStr1);
              v47 = 0LL;
              v43 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v47);
              v33 = SHEvaluateSystemCommandTemplateWithOptions(v53, 0, (LPWSTR *)&v47, (void **)&v43, 0LL);
              v34 = v43;
              if ( v33 >= 0 )
                CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v43, 0xFFFFFFFF);
              CoTaskMemFree(v34);
              CoTaskMemFree(v47);
              goto LABEL_38;
            }
            if ( !StrCmpICW(v19, L"Action") )
              break;
            if ( StrCmpICW(v19, L"Label") )
            {
              if ( !StrCmpICW(v19, L"shell") && !StrCmpICW(&pszStr1, L"open") )
              {
                if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                  CRegSupport::RSSetTextValue(this, v19, 0LL, L"Autorun", 0xFFFFFFFF);
                goto LABEL_38;
              }
              if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
              {
                FileNameW = PathFindFileNameW(v19);
                if ( lstrcmpiW(FileNameW, L"command") )
                  CRegSupport::RSSetTextValue(this, v19, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                else
                  CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v42);
                p_pszStr1 = &pszStr1;
                v40 = v19;
LABEL_71:
                CRegSupport::RSSetTextValue(this, v40, 0LL, p_pszStr1, 0xFFFFFFFF);
              }
            }
            else
            {
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultLabel", 0LL, &pszStr1, 0xFFFFFFFF);
            }
LABEL_38:
            v26 = -1LL;
            do
              v1 = v19[++v26] == 0;
            while ( !v1 );
            v19 += v26 + 1;
            if ( !*v19 )
              goto LABEL_41;
          }
          if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            goto LABEL_38;
          if ( pszStr1 == 64 )
          {
            v35 = 272LL;
            v36 = v53;
            do
            {
              if ( v35 == -2147483374 )
                break;
              v37 = *(unsigned __int16 *)((char *)v36 + (char *)L"@" - (char *)v53);
              if ( !v37 )
                break;
              *v36++ = v37;
              --v35;
            }
            while ( v35 );
            v38 = v36 - 1;
            if ( v35 )
              v38 = v36;
            *v38 = 0;
            StringCchCatW(v53, 272LL, (char *)this + 52);
            StringCchCatW(v53, 272LL, (char *)v49);
            p_pszStr1 = v53;
          }
          else
          {
            p_pszStr1 = &pszStr1;
          }
          v40 = L"_Autorun\\Action";
          goto LABEL_71;
        }
LABEL_41:
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
               this,
               L"shell\\AutoRun") )
        {
          v27 = *(_QWORD *)this;
          LODWORD(pv) = 128;
          if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *, _QWORD, unsigned __int16 *, LPVOID *))(v27 + 88))(
                 this,
                 L"_Autorun\\Action",
                 0LL,
                 v52,
                 &pv) )
          {
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v52, 0xFFFFFFFF);
          }
        }
        v2 = v44;
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 360))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
