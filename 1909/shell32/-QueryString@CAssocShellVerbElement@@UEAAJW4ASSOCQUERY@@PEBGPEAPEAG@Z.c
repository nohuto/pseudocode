/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180002B80 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800036B8 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800037D4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180203388 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180203C10 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002BC0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x1800033DC (CAssocElement--_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003580 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1800035BC (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800036B8 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800037D4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180010090 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180203C10 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 v5; // rdx
  CAssocShellVerbElement *v6; // r12
  __int64 v7; // r13
  int v11; // eax
  int AppDelegate; // ebx
  int v13; // ecx
  int v15; // eax
  int v16; // r9d
  int KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6; // eax
  int v18; // edx
  __int64 v19; // r9
  void *v20; // rcx
  __int64 v21; // r8
  const WCHAR *v23; // rax
  const WCHAR *v24; // rcx
  WCHAR *v25; // rdx
  __int64 v26; // r8
  char *v27; // rax
  __int64 v28; // r9
  __int64 v29; // r10
  WCHAR v30; // r11
  WCHAR *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rsi
  PCWSTR *v34; // [rsp+28h] [rbp-D8h]
  _QWORD v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+60h] [rbp-A0h] BYREF

  v35[1] = a4;
  v5 = 0LL;
  v6 = (CAssocShellVerbElement *)(a1 - 8);
  v7 = -1LL;
  *a4 = 0LL;
  v35[0] = a1 - 8;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x50000) != 0x50000 )
      goto LABEL_10;
    v15 = (*(__int64 (__fastcall **)(CAssocShellVerbElement *, LPVOID *))(*(_QWORD *)v6 + 48LL))(v6, pv);
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
                                                           (unsigned int)v35,
                                                           pv[0],
                                                           v15,
                                                           v16,
                                                           a2,
                                                           (__int64)a3,
                                                           (__int64)v35);
    goto LABEL_29;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 3) + 32LL))(*((_QWORD *)v6 + 3));
  v5 = 0LL;
  AppDelegate = v11;
  if ( v11 >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      AppDelegate = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
      if ( AppDelegate >= 0 )
      {
        CoTaskMemFree((LPVOID)*a4);
        v19 = -1LL;
        do
          ++v19;
        while ( pszOutBuf[v19] );
        v34 = a4;
        AppDelegate = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)pszOutBuf, v18, (unsigned int)pszOutBuf, v19);
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
  if ( AppDelegate < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = QueryValueMuiString(
                                                           *((_QWORD *)v6 + 3),
                                                           17760256LL,
                                                           a3,
                                                           0LL,
                                                           a4,
                                                           v34);
LABEL_29:
    AppDelegate = KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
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
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), v5)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
                    *(_QWORD *)(a1 + 32),
                    (unsigned int)a2,
                    a3,
                    a4);
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
  if ( a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(v6, (unsigned __int16 **)a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        AppDelegate = CAssocShellVerbElement::_GetAppDelegate(v6, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, pv);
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
    AppDelegate = CAssocElement::QueryString(a1, 34013184LL, 0LL, pv);
    if ( AppDelegate >= 0 )
      AppDelegate = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v20 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v20);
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
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(v6, (unsigned __int16 **)a4);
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
        v23 = (const WCHAR *)CoTaskMemAlloc(0xEuLL);
        *a4 = v23;
        v24 = v23;
        if ( v23 )
        {
          v25 = (WCHAR *)v23;
          AppDelegate = 0;
          v26 = 7LL;
          v27 = (char *)((char *)L"System" - (char *)v23);
          v28 = 0LL;
          do
          {
            v29 = v26 - 1;
            if ( v26 == 1 )
              break;
            v30 = *(WCHAR *)((char *)v25 + (_QWORD)v27);
            if ( !v30 )
              break;
            *v25 = v30;
            ++v28;
            ++v25;
            --v26;
          }
          while ( v29 );
          v31 = v25 - 1;
          if ( v26 )
            v31 = v25;
          *v31 = 0;
          v32 = v28 - 1;
          if ( v26 )
            v32 = v28;
          v33 = 7 - v32;
          if ( v26 && v33 > 1 && 2 * v33 > 2 )
            memset_0((void *)&v24[v32 + 1], 0, 2 * v33 - 2);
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
      v21 = a1 + 40;
      do
        ++v7;
      while ( *(_WORD *)(v21 + 2 * v7) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, 33619975, v21, v7);
    default:
      return (unsigned int)AppDelegate;
  }
  return (unsigned int)AppDelegate;
}
