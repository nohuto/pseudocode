/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014700 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014738 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014BFC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801B9FDC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014738 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180014BB0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014BFC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014E30 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015590 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015730 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18005C2D4 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801B9C44 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801B9FDC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, void *a3, unsigned __int16 **a4)
{
  int SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6; // edi
  int v8; // edx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, _QWORD, LPVOID, unsigned __int16 **); // rax
  int StringNoDelegate; // eax
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD, unsigned __int16 **); // rax
  int String; // eax
  void *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // rcx
  __int64 v22; // r8
  char *v23; // rax
  __int64 v24; // r9
  __int64 v25; // r10
  unsigned __int16 v26; // r11
  unsigned __int16 *v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  _QWORD v30[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  v30[1] = a4;
  *a4 = 0LL;
  pv = a3;
  v30[0] = a1 - 8;
  SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
                                                         a1 - 8,
                                                         327680LL,
                                                         a2,
                                                         a3);
  if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 >= 0 )
    return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    v10 = *(_QWORD *)(a1 + 32);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, unsigned __int16 **))(*(_QWORD *)v10 + 56LL);
    if ( (char *)v11 == (char *)CAssocProgidElement::QueryStringNoDelegate )
      StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v10, a2, pv, a4);
    else
      StringNoDelegate = v11(v10, a2, pv, a4);
    SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = StringNoDelegate;
  }
  if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 >= 0 )
    return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule((CAssocShellVerbElement *)(a1 - 8), a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocShellVerbElement::_GetAppDelegate(
                                                               (CAssocShellVerbElement *)(a1 - 8),
                                                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                                               &pv);
        if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 >= 0 )
        {
          v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)pv + 24LL);
          if ( (char *)v13 == (char *)CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString(pv, a2, 0LL, a4);
          else
            String = v13(pv, a2, 0LL, a4);
          SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = String;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
    }
LABEL_28:
    pv = 0LL;
    SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::QueryString(a1, 34013184LL, 0LL, &pv);
    if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 >= 0 )
      SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = _ExeFromCmd(pv, a2 == 34013211, a4);
    v15 = pv;
    pv = 0LL;
    CoTaskMemFree(v15);
    return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521LL, pv) < 0 )
        return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, pv, a4);
    case 0x2010007u:
      goto LABEL_28;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols((CAssocShellVerbElement *)(a1 - 8), a4);
    case 0x2070003u:
      SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
      if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 >= 0 )
      {
        PathRemoveExtensionW(*a4);
        PathStripPathW(*a4);
      }
      break;
    case 0x2070004u:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v19 = (unsigned __int16 *)CoTaskMemAlloc(0xEuLL);
        *a4 = v19;
        v20 = v19;
        if ( v19 )
        {
          v21 = v19;
          SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = 0;
          v22 = 7LL;
          v23 = (char *)((char *)L"System" - (char *)v19);
          v24 = 0LL;
          do
          {
            v25 = v22 - 1;
            if ( v22 == 1 )
              break;
            v26 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v23);
            if ( !v26 )
              break;
            *v21 = v26;
            ++v24;
            ++v21;
            --v22;
          }
          while ( v25 );
          v27 = v21 - 1;
          if ( v22 )
            v27 = v21;
          *v27 = 0;
          v28 = v24 - 1;
          if ( v22 )
            v28 = v24;
          v29 = 7 - v28;
          if ( v22 && v29 > 1 && 2 * v29 > 2 )
            memset_0(&v20[v28 + 1], 0, 2 * v29 - 2);
        }
        else
        {
          SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = -2147024882;
        }
      }
      else
      {
        SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = -2147024362;
      }
      break;
    case 0x207000Bu:
      v16 = a1 + 40;
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)(v16 + 2 * v17) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(7, v8, v16, v17, (unsigned int)v30, (__int64)a4);
    default:
      return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  }
  return (unsigned int)SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
}
