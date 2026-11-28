/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60
 * Callers:
 *     CPL_Open @ 0x1802127EC (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x180212950 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x180212980 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x1802129B0 (Control_RunDLLW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     SHIsCurrentAppElevated @ 0x18004BDEC (SHIsCurrentAppElevated.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?SHCoUninitialize@@YAXJ@Z @ 0x1800C0584 (-SHCoUninitialize@@YAXJ@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800FA618 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x18011B324 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F573C (SHIsCurrentThreadOnUserDesktop.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x180211608 (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802117D4 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180211A14 (-CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180211A70 (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x180211B08 (-CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x180211BF8 (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180211D28 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x18021208C (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802120E0 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x180212520 (-_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x180212578 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180212674 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1804199F4 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     CPL_ParseCommandLine @ 0x18041A0D8 (CPL_ParseCommandLine.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1804EE0F8 (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  int v8; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  int v17; // esi
  unsigned int v18; // ebx
  const WCHAR *FileNameW; // rsi
  int v20; // eax
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  struct CPLMODULE *v22; // r14
  __int64 v23; // r12
  PVOID ItemPtr; // r13
  int v25; // eax
  CHAR *cbMultiByte; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  const WCHAR *v31; // r8
  __int64 v32; // rax
  int v33; // ebx
  CHAR *v34; // r15
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  struct CPLMODULE *v39; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v41[260]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v42[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  _BYTE v44[2]; // [rsp+480h] [rbp+380h] BYREF
  ATOM v45; // [rsp+482h] [rbp+382h]
  int v46; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v39 = 0LL;
  v8 = 0;
  v37 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    v38 = SHCoInitialize();
    CPL_ParseCommandLine(v41, v16, v40, v42);
    v35 = 0;
    v17 = 0;
    v36 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)v40, a4, &v35, a6, a7);
    v18 = v36;
    if ( !v35 )
      goto LABEL_55;
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
      || ((FileNameW = PathFindFileNameW(Filename), StrCmpICW(FileNameW, L"rundll32.exe"))
        ? (v20 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe"), v17 = 1, v37 = v20 == 0)
        : (v17 = 1, v8 = 1),
          (a5 & 4) != 0
       && GetModuleTargetArchitecture(v41) == 332
       && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, a4, v8)) )
    {
      v18 = v17;
      goto LABEL_55;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)v44, (const struct CPLEXECINFO *)v40, a1) )
    {
LABEL_55:
      SHCoUninitialize(v38);
      return v18;
    }
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)v44) )
    {
      v18 = 1;
LABEL_53:
      CPL_UnIdentify((struct CPLAPPLETID *)v44);
      goto LABEL_55;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_53;
    v35 = 0;
    if ( (int)SHIsCurrentAppElevated(&v35) < 0 )
      goto LABEL_53;
    if ( !v35 )
    {
      if ( !v8 )
      {
LABEL_23:
        v18 = 0;
        goto LABEL_53;
      }
      RunLevelForCPL = _GetRunLevelForCPL(v41);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_23;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)v40, a3, a4, &v36) )
        {
          v18 = v36;
          goto LABEL_53;
        }
        v18 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&v39, 0LL, &v36, (const struct CPLEXECINFO *)v40, 1) )
      goto LABEL_53;
    v22 = v39;
    v23 = v36;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v39 + 70), v36);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v45 )
      {
        if ( !(_DWORD)v23 )
          v46 |= 1u;
      }
      else
      {
        v46 |= 1u;
        v45 = GlobalAddAtomW(pszMenu);
        if ( !v45 )
          goto LABEL_52;
      }
      v25 = CPL_SetWindowProps(a1, (struct CPLAPPLETID *)v44);
      cbMultiByte = 0LL;
      if ( v25 )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, v22, (struct CPLITEM *)ItemPtr, pszMenu);
          cbMultiByte = 0LL;
        }
        if ( v8 )
        {
          v27 = SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v22 + 72));
          cbMultiByte = 0LL;
          if ( !v27 )
          {
            if ( (unsigned int)SHIsCurrentThreadOnUserDesktop(v29, v28, v30, 0LL) )
              ShellMessageBoxW(
                g_hinst,
                a1,
                (LPCWSTR)0x2453,
                (LPCWSTR)0x1041,
                0x30u,
                (char *)v22 + 32,
                L"requestedRunLevel");
            goto LABEL_51;
          }
        }
        v31 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v32 = CPL_CallEntry(v22, a1, 0xAu, v23, (__int64)lpWideCharStr);
          v31 = lpWideCharStr;
          cbMultiByte = 0LL;
          v18 = v32 != 0;
        }
        if ( v8 || v37 )
        {
          _ResetWindowsVersionOnProcessBlock(v22);
          v31 = lpWideCharStr;
        }
        if ( v31 )
        {
          if ( v18 )
            goto LABEL_51;
          v33 = WideCharToMultiByte(0, 0x400u, v31, -1, cbMultiByte, (int)cbMultiByte, cbMultiByte, (LPBOOL)cbMultiByte);
          v34 = (CHAR *)LocalAlloc(0x40u, v33);
          if ( !v34 )
          {
LABEL_50:
            CPL_CallEntry(v22, a1, 5u, v23, *((_QWORD *)ItemPtr + 3));
            v18 = 1;
            goto LABEL_51;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v34, v33, 0LL, 0LL);
          v18 = CPL_CallEntry(v22, a1, 9u, v23, (__int64)v34) != 0;
          LocalFree(v34);
        }
        if ( !v18 )
          goto LABEL_50;
LABEL_51:
        CPL_RemoveWindowProps(a1, (struct CPLAPPLETID *)v44);
      }
    }
LABEL_52:
    CPL_ReleaseModuleReference(v22);
    goto LABEL_53;
  }
  if ( (unsigned int)SHIsCurrentThreadOnUserDesktop(v12, v11, v13, v14) )
    ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
  return 0LL;
}
