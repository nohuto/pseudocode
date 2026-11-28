/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800079D0
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007344 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800079D0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007E8C (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007FA8 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180226CB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180227574 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180007390 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800077D0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800079D0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x180007D90 (--$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007E8C (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007FA8 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180020D54 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180024B28 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180227574 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 v8; // rdx
  CAssocShellVerbElement *v9; // r12
  __int64 v10; // r13
  int AppDelegate; // ebx
  int v12; // ecx
  int v14; // eax
  int v15; // r9d
  int KeyVal; // eax
  int v17; // edx
  __int64 v18; // r9
  void *v19; // rcx
  __int64 v20; // r8
  const WCHAR *v22; // rcx
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 i; // r8
  WCHAR v26; // r10
  __int64 v27; // rsi
  PCWSTR *v28; // [rsp+20h] [rbp-E0h]
  PCWSTR *v29; // [rsp+28h] [rbp-D8h]
  _QWORD v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0LL;
  *a4 = 0LL;
  v9 = (CAssocShellVerbElement *)(a1 - 8);
  v30[0] = a1 - 8;
  v30[1] = a4;
  v10 = -1LL;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x50000) != 0x50000 )
      goto LABEL_10;
    v14 = (*(__int64 (__fastcall **)(CAssocShellVerbElement *, LPVOID *))(*(_QWORD *)v9 + 48LL))(v9, pv);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
               (unsigned int)v30,
               pv[0],
               v14,
               v15,
               a2,
               (__int64)a3,
               (__int64)v30);
    goto LABEL_29;
  }
  AppDelegate = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 32LL))(*((_QWORD *)v9 + 3));
  v8 = 0LL;
  if ( AppDelegate >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      AppDelegate = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
      if ( AppDelegate >= 0 )
      {
        CoTaskMemFree((LPVOID)*a4);
        v18 = -1LL;
        do
          ++v18;
        while ( pszOutBuf[v18] );
        v29 = a4;
        AppDelegate = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)pszOutBuf, v17, (unsigned int)pszOutBuf, v18);
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
  if ( AppDelegate < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    v28 = a4;
    KeyVal = QueryValueMuiString(*((_QWORD *)v9 + 3), 17760256LL, a3);
LABEL_29:
    AppDelegate = KeyVal;
  }
  if ( AppDelegate == -2147024894 )
  {
LABEL_10:
    AppDelegate = -2147023741;
    goto LABEL_11;
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
LABEL_11:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), v8)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *, PCWSTR *, PCWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
                    *(_QWORD *)(a1 + 32),
                    (unsigned int)a2,
                    a3,
                    a4,
                    v28,
                    v29);
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
  if ( a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(v9, (unsigned __int16 **)a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        AppDelegate = CAssocShellVerbElement::_GetAppDelegate(v9, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, pv);
        if ( AppDelegate >= 0 )
        {
          AppDelegate = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                          pv[0],
                          (unsigned int)a2,
                          0LL,
                          a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)AppDelegate;
    }
LABEL_38:
    pv[0] = 0LL;
    AppDelegate = CAssocElement::QueryString(a1, 0x2070000u, 0LL, pv);
    if ( AppDelegate >= 0 )
      AppDelegate = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v19 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v19);
    return (unsigned int)AppDelegate;
  }
  switch ( a2 )
  {
    case 34013202:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521) < 0 )
        return (unsigned int)AppDelegate;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, a3, a4);
    case 33619975:
      goto LABEL_38;
    case 33619996:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(v9, (unsigned __int16 **)a4);
    case 34013187:
      AppDelegate = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
      if ( AppDelegate >= 0 )
      {
        PathRemoveExtensionW((LPWSTR)*a4);
        PathStripPathW((LPWSTR)*a4);
      }
      break;
    case 34013188:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v22 = (const WCHAR *)CoTaskMemAlloc(0xEuLL);
        *a4 = v22;
        if ( v22 )
        {
          AppDelegate = 0;
          v23 = 7LL;
          v24 = (WCHAR *)v22;
          for ( i = 0LL; --v23; ++i )
          {
            v26 = *(WCHAR *)((char *)v24 + (char *)L"System" - (char *)v22);
            if ( !v26 )
              break;
            *v24++ = v26;
          }
          *v24 = 0;
          v27 = 7 - i;
          if ( (unsigned __int64)(7 - i) > 1 && (unsigned __int64)(2 * v27) > 2 )
            memset_0((void *)&v22[i + 1], 0, 2 * v27 - 2);
        }
        else
        {
          AppDelegate = -2147024882;
        }
      }
      else
      {
        AppDelegate = -2147024362;
      }
      break;
    case 34013195:
      v20 = a1 + 40;
      do
        ++v10;
      while ( *(_WORD *)(v20 + 2 * v10) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, 33619975, v20, v10);
    default:
      return (unsigned int)AppDelegate;
  }
  return (unsigned int)AppDelegate;
}
