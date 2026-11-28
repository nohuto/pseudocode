/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x1802159F4
 * Callers:
 *     CPL_Open @ 0x180216E1C (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x180216F60 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x180216F80 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x180216FA0 (Control_RunDLLW.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x180034AA0 (SHIsCurrentAppElevated.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800F0B34 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800F10A8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F892C (SHIsCurrentThreadOnUserDesktop.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x1802154F4 (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802156C0 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180215900 (-CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x18021595C (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x180215F54 (-CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x18021603C (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18021616C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x18021645C (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802164B0 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x1802168E4 (-_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18021693C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180216AD0 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180216B5C (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     CPL_ParseCommandLine @ 0x1804184A4 (CPL_ParseCommandLine.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1804EF13C (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(HWND a1, HINSTANCE a2, const unsigned __int16 *a3, int a4, char a5)
{
  int v6; // r15d
  __int64 v10; // rdx
  unsigned int v11; // ebx
  const WCHAR *FileNameW; // rsi
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  struct CPLMODULE *v14; // r14
  __int64 v15; // r12
  PVOID ItemPtr; // r13
  int v17; // eax
  CHAR *cbMultiByte; // r9
  int v19; // eax
  const WCHAR *v20; // r8
  __int64 v21; // rax
  int v22; // ebx
  CHAR *v23; // r15
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v26; // [rsp+48h] [rbp-B8h]
  HRESULT v27; // [rsp+4Ch] [rbp-B4h]
  struct CPLMODULE *v28; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v30[260]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v31[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  _BYTE v33[2]; // [rsp+480h] [rbp+380h] BYREF
  ATOM v34; // [rsp+482h] [rbp+382h]
  int v35; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v28 = 0LL;
  v6 = 0;
  v26 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( SHIsCurrentThreadOnUserDesktop() )
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 0LL;
  }
  v27 = SHCoInitialize();
  CPL_ParseCommandLine(v30, v10, v29, v31);
  v24 = 0;
  v11 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)v29, a4, &v24);
  v25 = v11;
  if ( v24 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v11 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v26 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v6 = 1;
    if ( (a5 & 4) != 0
      && GetModuleTargetArchitecture(v30) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, a4, v6) )
    {
      v11 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)v33, v29, a1) )
      goto LABEL_14;
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)v33) )
    {
      v11 = 1;
LABEL_57:
      CPL_UnIdentify((struct CPLAPPLETID *)v33);
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_57;
    v24 = 0;
    if ( (int)SHIsCurrentAppElevated(&v24) < 0 )
      goto LABEL_57;
    if ( !v24 )
    {
      if ( !v6 )
      {
LABEL_27:
        v11 = 0;
        goto LABEL_57;
      }
      RunLevelForCPL = _GetRunLevelForCPL(v30);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_27;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)v29, a3, a4, &v25) )
        {
          v11 = v25;
          goto LABEL_57;
        }
        v11 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&v28, 0LL, &v25, (const struct CPLEXECINFO *)v29, 1) )
      goto LABEL_57;
    v14 = v28;
    v15 = v25;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v28 + 70), v25);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v34 )
      {
        if ( !(_DWORD)v15 )
          v35 |= 1u;
      }
      else
      {
        v35 |= 1u;
        v34 = GlobalAddAtomW(pszMenu);
        if ( !v34 )
          goto LABEL_56;
      }
      v17 = CPL_SetWindowProps(a1, (struct CPLAPPLETID *)v33);
      cbMultiByte = 0LL;
      if ( v17 )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, v14, (struct CPLITEM *)ItemPtr, pszMenu);
          cbMultiByte = 0LL;
        }
        if ( v6 )
        {
          v19 = SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v14 + 72));
          cbMultiByte = 0LL;
          if ( !v19 )
          {
            if ( SHIsCurrentThreadOnUserDesktop() )
              ShellMessageBoxW(
                g_hinst,
                a1,
                (LPCWSTR)0x2453,
                (LPCWSTR)0x1041,
                0x30u,
                (char *)v14 + 32,
                L"requestedRunLevel",
                0);
            goto LABEL_55;
          }
        }
        v20 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v21 = CPL_CallEntry((HANDLE *)v14, a1, 0xAu, v15, (__int64)lpWideCharStr);
          v20 = lpWideCharStr;
          cbMultiByte = 0LL;
          v11 = v21 != 0;
        }
        if ( v6 || v26 )
        {
          _ResetWindowsVersionOnProcessBlock(v14);
          v20 = lpWideCharStr;
        }
        if ( v20 )
        {
          if ( v11 )
            goto LABEL_55;
          v22 = WideCharToMultiByte(0, 0x400u, v20, -1, cbMultiByte, (int)cbMultiByte, cbMultiByte, (LPBOOL)cbMultiByte);
          v23 = (CHAR *)LocalAlloc(0x40u, v22);
          if ( !v23 )
          {
LABEL_54:
            CPL_CallEntry((HANDLE *)v14, a1, 5u, v15, *((_QWORD *)ItemPtr + 3));
            v11 = 1;
            goto LABEL_55;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v23, v22, 0LL, 0LL);
          v11 = CPL_CallEntry((HANDLE *)v14, a1, 9u, v15, (__int64)v23) != 0;
          LocalFree(v23);
        }
        if ( !v11 )
          goto LABEL_54;
LABEL_55:
        CPL_RemoveWindowProps(a1, (struct CPLAPPLETID *)v33);
      }
    }
LABEL_56:
    CPL_ReleaseModuleReference(v14);
    goto LABEL_57;
  }
LABEL_14:
  if ( !v27 )
    CoUninitialize();
  return v11;
}
