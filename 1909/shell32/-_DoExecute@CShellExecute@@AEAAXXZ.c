/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C
 * Callers:
 *     _lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_ @ 0x180052C60 (_lambda_bea6d8a3d728b6c231847a45c196bc4d_--_lambda_invoker_cdecl_.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004C080 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180071C00 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18008D7DC (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18008D99C (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18008EBFC (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18008EC5C (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18008EC7C (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18008ED1C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     TBCRegisterObjectParam @ 0x18008EE74 (TBCRegisterObjectParam.c)
 *     TBCContainsObject @ 0x18008F5AC (TBCContainsObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BF1A4 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x1802420B0 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x180242170 (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(IUnknown *punkSite)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  signed int v8; // edi
  struct IUnknownVtbl *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v14; // rsi
  __int64 v15; // rcx
  struct IUnknownVtbl *v16; // rcx
  struct IUnknownVtbl *v17; // rcx
  char v18; // al
  struct IAssociationArray *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  v20 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v20);
    TBCRegisterObjectParam(v3, v2, &v20);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(punkSite, HIDWORD(punkSite[23].lpVtbl)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(punkSite) >= 1 )
  {
    v19 = 0LL;
    if ( HIDWORD(punkSite[23].lpVtbl) )
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
      v10 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punkSite, &v19);
    }
    else
    {
      if ( !punkSite[10].lpVtbl
        || !HIDWORD(punkSite[24].lpVtbl)
        && ((__int64)punkSite[11].lpVtbl & 0x18000) == 0
        && LODWORD(punkSite[25].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        v4 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, &v19);
        v5 = punkSite;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((LPCITEMIDLIST *)punkSite);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v19);
LABEL_12:
        v7 = v6;
LABEL_13:
        CShellExecute::_ReportHresult((CShellExecute *)punkSite, v7);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        goto LABEL_14;
      }
      v7 = CShellExecute::_InvokeCtxMenu((LPCITEMIDLIST *)punkSite);
      if ( v7 != -2147023741 || HIDWORD(punkSite[23].lpVtbl) )
        goto LABEL_13;
      v11 = &pszStart;
      lpVtbl = &pszStart;
      if ( punkSite[31].lpVtbl )
        lpVtbl = (const WCHAR *)punkSite[31].lpVtbl;
      if ( !(unsigned int)PathIsAbsolute(lpVtbl) )
        goto LABEL_13;
      if ( punkSite[31].lpVtbl )
        v11 = (const WCHAR *)punkSite[31].lpVtbl;
      ExtensionW = PathFindExtensionW(v11);
      v14 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v14) )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        v14 += v15 + 1;
        if ( !*v14 )
          goto LABEL_13;
      }
      v16 = punkSite[13].lpVtbl;
      if ( v16 )
      {
        if ( !StrCmpICW((LPCWSTR)v16, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
      v10 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, &v19);
    }
    v7 = v10;
    if ( v10 < 0 )
      goto LABEL_13;
    v5 = punkSite;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punkSite[26].lpVtbl) = 1;
  v8 = CShellExecute::_FinalMapError((CShellExecute *)punkSite, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && ((__int64)punkSite[23].lpVtbl & 0x400) == 0 )
    {
      v17 = punkSite[17].lpVtbl;
      if ( !v17 || IsWindow((HWND)v17) )
      {
        if ( BYTE4(punkSite[26].lpVtbl) || (v18 = IsImmersiveUICaller(punkSite), LOBYTE(v17) = 0, !v18) )
          LOBYTE(v17) = 1;
        if ( v8 > 0 )
          v8 = (unsigned __int16)v8 | 0x80070000;
        SHExecuteErrorMessageBox(v17, punkSite[17].lpVtbl, (unsigned int)v8, 0LL, punkSite[31].lpVtbl);
        BYTE5(punkSite[26].lpVtbl) = 1;
      }
    }
  }
  v9 = punkSite[27].lpVtbl;
  if ( v9 )
    SetEvent(v9);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v20);
}
