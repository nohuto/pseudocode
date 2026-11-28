/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180006C80
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800067F4 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180006840 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180006C80 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800070CC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800071E8 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180006840 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180006C80 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007090 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800070CC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800071E8 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18000732C (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800160D8 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 v8; // r12
  int AppDelegate; // edi
  int v10; // edx
  unsigned int v12; // eax
  unsigned int v13; // edx
  _DWORD *v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  char *v18; // rax
  unsigned __int16 *v19; // r8
  const WCHAR *v20; // rsi
  int ValueMuiString; // eax
  void *v22; // rcx
  __int64 v23; // r8
  const WCHAR *v25; // rax
  const WCHAR *v26; // rdx
  WCHAR *v27; // rcx
  __int64 v28; // r8
  char *v29; // rax
  __int64 v30; // r9
  __int64 v31; // r10
  WCHAR v32; // r11
  WCHAR *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  PCWSTR *v36; // [rsp+20h] [rbp-978h]
  PCWSTR *v37; // [rsp+28h] [rbp-970h]
  LPVOID pv[2]; // [rsp+30h] [rbp-968h] BYREF
  unsigned __int16 v39[128]; // [rsp+40h] [rbp-958h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+140h] [rbp-858h] BYREF

  *a4 = 0LL;
  v8 = -1LL;
  if ( a2 == 17760256 || a2 == 18284545 )
  {
    AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), 0LL);
    if ( AppDelegate >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        AppDelegate = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( AppDelegate >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          v17 = -1LL;
          do
            ++v17;
          while ( pszOutBuf[v17] );
          v37 = a4;
          AppDelegate = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, (unsigned int)pszOutBuf, v17);
        }
      }
    }
    else
    {
      *a4 = 0LL;
    }
    if ( AppDelegate < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
    {
      v36 = a4;
      ValueMuiString = QueryValueMuiString(*(_QWORD *)(a1 + 16), 17760256LL, a3, 0LL);
      goto LABEL_46;
    }
  }
  else
  {
    if ( (a2 & 0x50000) != 0x50000 )
      goto LABEL_10;
    v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 8) + 48LL))(a1 - 8, pv);
    AppDelegate = -2147024894;
    v13 = 0;
    if ( !v12 )
      goto LABEL_9;
    v14 = pv[0];
    while ( *v14 != a2 )
    {
      ++v13;
      v14 += 6;
      if ( v13 >= v12 )
        goto LABEL_9;
    }
    v18 = (char *)pv[0] + 24 * v13;
    if ( !v18 )
      goto LABEL_9;
    v19 = (unsigned __int16 *)*((_QWORD *)v18 + 1);
    v20 = (const WCHAR *)*((_QWORD *)v18 + 2);
    if ( (a2 & 0x1000000) == 0 )
    {
      if ( (a2 & 0x800000) != 0 )
        v20 = a3;
      goto LABEL_45;
    }
    if ( !v19 )
    {
LABEL_45:
      v36 = a4;
      ValueMuiString = QueryValueMuiString(*(_QWORD *)(a1 + 16), a2, v19, v20);
LABEL_46:
      AppDelegate = ValueMuiString;
      goto LABEL_9;
    }
    AppDelegate = StringCchPrintfW(v39, 0x80uLL, v19, a3);
    if ( AppDelegate >= 0 )
    {
      v19 = v39;
      goto LABEL_45;
    }
  }
LABEL_9:
  if ( AppDelegate == -2147024894 )
  {
LABEL_10:
    AppDelegate = -2147023741;
    goto LABEL_11;
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
LABEL_11:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *, PCWSTR *, PCWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
                    *(_QWORD *)(a1 + 32),
                    a2,
                    a3,
                    a4,
                    v36,
                    v37);
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(
                             (CAssocShellVerbElement *)(a1 - 8),
                             (unsigned __int16 **)a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        AppDelegate = CAssocShellVerbElement::_GetAppDelegate(
                        (CAssocShellVerbElement *)(a1 - 8),
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        pv);
        if ( AppDelegate >= 0 )
        {
          AppDelegate = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                          pv[0],
                          a2,
                          0LL,
                          a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)AppDelegate;
    }
LABEL_53:
    pv[0] = 0LL;
    AppDelegate = CAssocElement::QueryString(a1, 34013184LL, 0LL, pv);
    if ( AppDelegate >= 0 )
      AppDelegate = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v22 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v22);
    return (unsigned int)AppDelegate;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 0x2020011u, (__int64)a3) < 0 )
        return (unsigned int)AppDelegate;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, a3, a4);
    case 0x2010007u:
      goto LABEL_53;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(
                             (CAssocShellVerbElement *)(a1 - 8),
                             (unsigned __int16 **)a4);
    case 0x2070003u:
      AppDelegate = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
      if ( AppDelegate >= 0 )
      {
        PathRemoveExtensionW((LPWSTR)*a4);
        PathStripPathW((LPWSTR)*a4);
      }
      break;
    case 0x2070004u:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v25 = (const WCHAR *)CoTaskMemAlloc(0xEuLL);
        *a4 = v25;
        v26 = v25;
        if ( v25 )
        {
          v27 = (WCHAR *)v25;
          AppDelegate = 0;
          v28 = 7LL;
          v29 = (char *)((char *)L"System" - (char *)v25);
          v30 = 0LL;
          do
          {
            v31 = v28 - 1;
            if ( v28 == 1 )
              break;
            v32 = *(_WORD *)&v29[(_QWORD)v27];
            if ( !v32 )
              break;
            *v27 = v32;
            ++v30;
            ++v27;
            --v28;
          }
          while ( v31 );
          v33 = v27 - 1;
          if ( v28 )
            v33 = v27;
          *v33 = 0;
          v34 = v30 - 1;
          if ( v28 )
            v34 = v30;
          v35 = 7 - v34;
          if ( v28 && v35 > 1 && 2 * v35 > 2 )
            memset_0((void *)&v26[v34 + 1], 0, 2 * v35 - 2);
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
    case 0x207000Bu:
      v23 = a1 + 40;
      do
        ++v8;
      while ( *(_WORD *)(v23 + 2 * v8) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(7, v10, v23, v8);
    default:
      return (unsigned int)AppDelegate;
  }
  return (unsigned int)AppDelegate;
}
