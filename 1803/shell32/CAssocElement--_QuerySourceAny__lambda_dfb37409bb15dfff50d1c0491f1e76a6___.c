/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18005C2D4
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015590 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x18005C6A0 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18009B19C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x18009FA70 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
        CAssocShellElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int (__fastcall *v7)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  int ValueMuiString; // edi
  unsigned int v10; // ecx
  struct QUERYKEYVAL *v11; // rdx
  char *v12; // rax
  unsigned __int16 *v13; // rdx
  const WCHAR *v14; // r15
  PCWSTR *v15; // r14
  HRESULT v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-958h]
  struct QUERYKEYVAL *v23[2]; // [rsp+30h] [rbp-948h] BYREF
  unsigned __int16 v24[128]; // [rsp+40h] [rbp-938h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+140h] [rbp-838h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    ValueMuiString = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), a3, 0LL, a4, a5[1]);
    if ( ValueMuiString < 0
      && a3 == 17760256
      && a4
      && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
    {
      v21 = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), 17760256LL, a4, 0LL, a5[1]);
LABEL_40:
      ValueMuiString = v21;
    }
  }
  else
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, v23);
    }
    else if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, v23);
    }
    else
    {
      QueryKeyVal = v7(a1, v23);
    }
    ValueMuiString = -2147024894;
    v10 = 0;
    if ( QueryKeyVal )
    {
      v11 = v23[0];
      while ( *(_DWORD *)v11 != a3 )
      {
        ++v10;
        v11 = (struct QUERYKEYVAL *)((char *)v11 + 24);
        if ( v10 >= QueryKeyVal )
          goto LABEL_10;
      }
      v12 = (char *)v23[0] + 24 * v10;
    }
    else
    {
LABEL_10:
      v12 = 0LL;
    }
    if ( v12 )
    {
      v13 = (unsigned __int16 *)*((_QWORD *)v12 + 1);
      v14 = (const WCHAR *)*((_QWORD *)v12 + 2);
      if ( (a3 & 0x1000000) != 0 )
      {
        if ( v13 )
        {
          ValueMuiString = StringCchPrintfW(v24, 128LL, *((const unsigned __int16 **)v12 + 1), a4);
          if ( ValueMuiString < 0 )
            goto LABEL_18;
          v13 = v24;
        }
      }
      else if ( (a3 & 0x800000) != 0 )
      {
        v14 = a4;
      }
      v15 = (PCWSTR *)a5[1];
      ValueMuiString = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const WCHAR *, PCWSTR *))(**(_QWORD **)(*a5 + 24LL) + 32LL))(
                         *(_QWORD *)(*a5 + 24LL),
                         v13,
                         v14,
                         v15);
      if ( ValueMuiString < 0 )
      {
        *v15 = 0LL;
        goto LABEL_18;
      }
      if ( (a3 & 0x100000) != 0 )
      {
        v17 = SHLoadIndirectString(*v15, pszOutBuf, 0x400u, 0LL);
        ValueMuiString = v17;
        if ( v17 >= 0 )
        {
          CoTaskMemFree((LPVOID)*v15);
          v20 = -1LL;
          do
            ++v20;
          while ( pszOutBuf[v20] );
          v21 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, pszOutBuf, v20, v22, (char **)v15);
          goto LABEL_40;
        }
      }
    }
  }
LABEL_18:
  if ( ValueMuiString == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)ValueMuiString;
}
