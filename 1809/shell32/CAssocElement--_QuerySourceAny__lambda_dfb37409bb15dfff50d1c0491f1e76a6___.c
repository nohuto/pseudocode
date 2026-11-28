/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18003273C
 * Callers:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007090 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180012330 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180032470 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800160D8 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        PCWSTR **a5)
{
  unsigned int v7; // eax
  HRESULT ValueMuiString; // edi
  unsigned int v9; // ecx
  _DWORD *v10; // rdx
  _DWORD *v11; // rax
  unsigned __int16 *v12; // rdx
  const WCHAR *v13; // r12
  PCWSTR *v14; // r14
  HRESULT v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  HRESULT v20; // eax
  __int64 v21; // [rsp+20h] [rbp-958h]
  _DWORD *v22; // [rsp+30h] [rbp-948h] BYREF
  unsigned __int16 v23[128]; // [rsp+40h] [rbp-938h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+140h] [rbp-838h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    ValueMuiString = QueryValueMuiString((__int64)(*a5)[3], a3, 0LL, (__int64)a4, a5[1]);
    if ( ValueMuiString < 0
      && a3 == 17760256
      && a4
      && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
    {
      v20 = QueryValueMuiString((__int64)(*a5)[3], 17760256, (__int64)a4, 0LL, a5[1]);
LABEL_35:
      ValueMuiString = v20;
    }
  }
  else
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v22);
    ValueMuiString = -2147024894;
    v9 = 0;
    if ( v7 )
    {
      v10 = v22;
      while ( *v10 != a3 )
      {
        ++v9;
        v10 += 6;
        if ( v9 >= v7 )
          goto LABEL_21;
      }
      v11 = &v22[6 * v9];
    }
    else
    {
LABEL_21:
      v11 = 0LL;
    }
    if ( v11 )
    {
      v12 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
      v13 = (const WCHAR *)*((_QWORD *)v11 + 2);
      if ( (a3 & 0x1000000) != 0 )
      {
        if ( v12 )
        {
          ValueMuiString = StringCchPrintfW(v23, 0x80uLL, *((const unsigned __int16 **)v11 + 1), a4);
          if ( ValueMuiString < 0 )
            goto LABEL_16;
          v12 = v23;
        }
      }
      else if ( (a3 & 0x800000) != 0 )
      {
        v13 = a4;
      }
      v14 = a5[1];
      ValueMuiString = (*(__int64 (__fastcall **)(PCWSTR, unsigned __int16 *, const WCHAR *, PCWSTR *))(*(_QWORD *)(*a5)[3] + 32LL))(
                         (*a5)[3],
                         v12,
                         v13,
                         v14);
      if ( ValueMuiString < 0 )
      {
        *v14 = 0LL;
        goto LABEL_16;
      }
      if ( (a3 & 0x100000) != 0 )
      {
        v16 = SHLoadIndirectString(*v14, pszOutBuf, 0x400u, 0LL);
        ValueMuiString = v16;
        if ( v16 >= 0 )
        {
          CoTaskMemFree((LPVOID)*v14);
          v19 = -1LL;
          do
            ++v19;
          while ( pszOutBuf[v19] );
          v20 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, pszOutBuf, v19, v21, (char **)v14);
          goto LABEL_35;
        }
      }
    }
  }
LABEL_16:
  if ( ValueMuiString == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)ValueMuiString;
}
