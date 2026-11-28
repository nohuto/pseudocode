/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x180035F34
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1800035BC (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplate @ 0x180035F10 (SHEvaluateSystemCommandTemplate.c)
 *     ShellExec_RunDLLW @ 0x1801BF660 (ShellExec_RunDLLW.c)
 *     ShellExecCmdLineWithSite @ 0x1802423DC (ShellExecCmdLineWithSite.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18032296C (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804033E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18041B07C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x180494668 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805375B8 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180020500 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180030DB8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x180036274 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x1800362EC (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1802064F4 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 */

__int64 __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        int a2,
        LPWSTR *a3,
        void **a4,
        LPWSTR *a5)
{
  unsigned __int16 *v6; // rsi
  WCHAR v7; // dx
  PWSTR v8; // rax
  __int64 v9; // r12
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  WCHAR *FileNameW; // r14
  unsigned __int64 v13; // rcx
  WCHAR *v14; // rdx
  __int64 v15; // r14
  WCHAR v16; // ax
  WCHAR *v17; // rax
  int v18; // ebx
  int v19; // r14d
  LPWSTR *v20; // rax
  HRESULT v22; // eax
  void *v23; // rcx
  const WCHAR *v24; // rsi
  int v25; // edx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdi
  LPWSTR *v29; // rdi
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v31; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *v32; // [rsp+38h] [rbp-C8h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v32 = a3;
  LODWORD(ppwsz) = a2;
  v6 = a1;
  if ( *a1 == 34 )
  {
    v7 = 34;
    ++a1;
  }
  else
  {
    v7 = 32;
  }
  v8 = StrChrW(a1, v7);
  v9 = -1LL;
  if ( v8 )
  {
    v11 = v8 + 1;
    if ( *v6 == 34 && *v11 == 32 )
      v11 = v8 + 2;
  }
  else
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v11 = &v6[v10];
  }
  v31 = v11;
  FileNameW = psz;
  v13 = v11 - v6;
  if ( v13 > 0x7FFFFFFE )
  {
    psz[0] = 0;
    v18 = -2147024809;
  }
  else
  {
    v14 = psz;
    v15 = 260LL;
    do
    {
      if ( !(v13 + v15 - 260) )
        break;
      v16 = *(WCHAR *)((char *)v14 + (char *)v6 - (char *)psz);
      if ( !v16 )
        break;
      *v14++ = v16;
      --v15;
    }
    while ( v15 );
    v17 = v14 - 1;
    if ( v15 )
      v17 = v14;
    *v17 = 0;
    v18 = v15 == 0 ? 0x8007007A : 0;
    if ( !v15 )
      goto LABEL_46;
    StrTrimW(psz, L" \t");
    if ( psz[0] == 34 )
    {
      v19 = 1;
      PathUnquoteSpacesW(psz);
    }
    else
    {
      v19 = 0;
    }
    if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
    {
      if ( ((unsigned __int8)ppwsz & 1) != 0 && v19 )
      {
        v18 = 0;
      }
      else
      {
        v18 = -2147024893;
        if ( !v19 && (unsigned int)_PathMatchesProgramFiles(psz) || (v18 = _PathExeExists(psz), v18 < 0) && !v19 )
        {
          if ( *v11 )
          {
            v26 = _EvaluateUnquotedSpaces(v6, v25, v18, psz, v30, (const unsigned __int16 **)&v31);
            v11 = v31;
            v18 = v26;
          }
        }
      }
      goto LABEL_46;
    }
    if ( !PathIsFileSpecW(psz) )
    {
      v18 = -2147024891;
LABEL_46:
      FileNameW = psz;
      goto LABEL_23;
    }
    v18 = SHStrDupW(psz, &ppwsz);
    if ( v18 >= 0 )
    {
      v18 = _EvaluateRelative(ppwsz, psz);
      CoTaskMemFree(ppwsz);
    }
    FileNameW = PathFindFileNameW(psz);
  }
LABEL_23:
  v20 = v32;
  *v32 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v18 >= 0 )
  {
    v22 = SHStrDupW(psz, v20);
    v24 = &pszStart;
    v18 = v22;
    if ( v11 )
      v24 = v11;
    if ( v22 < 0 )
      goto LABEL_61;
    if ( a4 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( FileNameW[v27] );
      do
        ++v9;
      while ( v24[v9] );
      v28 = v27 + v9;
      v18 = _AllocArray<unsigned short,CTCoAllocPolicy>(v23, 1u, v27 + v9 + 8, a4);
      if ( v18 < 0 )
        goto LABEL_61;
      v18 = StringCchPrintfW((unsigned __int16 *)*a4, v28 + 8, L"\"%s\" %s", FileNameW, v24);
    }
    if ( v18 >= 0 )
    {
      if ( a5 )
        v18 = SHStrDupW(v24, a5);
      if ( v18 >= 0 )
        return (unsigned int)v18;
    }
LABEL_61:
    v29 = v32;
    if ( *v32 )
    {
      CoTaskMemFree(*v32);
      *v29 = 0LL;
    }
    if ( a4 && *a4 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)v18;
}
