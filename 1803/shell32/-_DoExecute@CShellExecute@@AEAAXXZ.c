/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800588B4 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_ @ 0x18009F870 (_lambda_4b6122ab997c3c85ec9dfce089ab4a05_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     TBCRegisterObjectParam @ 0x180027588 (TBCRegisterObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18005737C (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     TBCContainsObject @ 0x180057DD8 (TBCContainsObject.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800587DC (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18005885C (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180058DDC (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005938C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180059734 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800597C8 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180059830 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180177E64 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x1801F3C08 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x1801F3CBC (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(CShellExecute *this)
{
  CThreadBindCtx *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  int v8; // edi
  void *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rsi
  const WCHAR *v12; // rcx
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v14; // rsi
  __int64 v15; // rax
  const WCHAR *v17; // rcx
  HWND v18; // rcx
  struct IAssociationArray *v19; // [rsp+30h] [rbp-28h] BYREF
  void *v20; // [rsp+38h] [rbp-20h] BYREF

  v20 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v20);
    TBCRegisterObjectParam(v3, v2, &v20);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(this, *((unsigned int *)this + 45)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(this) >= 1 )
  {
    v19 = 0LL;
    if ( *((_DWORD *)this + 45) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      v10 = CShellExecute::_CreateAssocForClassOrKey(this, &v19);
    }
    else
    {
      if ( !*((_QWORD *)this + 9)
        || !*((_DWORD *)this + 47) && (*((_DWORD *)this + 20) & 0x18000) == 0 && *((_DWORD *)this + 48) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        v4 = CShellExecute::_CreateAssocFromItem(this, &v19);
        v5 = (IUnknown *)this;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu(this);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v19);
LABEL_12:
        v7 = v6;
LABEL_13:
        CShellExecute::_ReportHresult(this, v7);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        goto LABEL_14;
      }
      v7 = CShellExecute::_InvokeCtxMenu(this);
      if ( v7 != -2147023741 || *((_DWORD *)this + 45) )
        goto LABEL_13;
      v11 = &pszStart;
      v12 = &pszStart;
      if ( *((_QWORD *)this + 30) )
        v12 = (const WCHAR *)*((_QWORD *)this + 30);
      if ( !(unsigned int)PathIsAbsolute(v12) )
        goto LABEL_13;
      if ( *((_QWORD *)this + 30) )
        v11 = (const WCHAR *)*((_QWORD *)this + 30);
      ExtensionW = PathFindExtensionW(v11);
      v14 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v14) )
      {
        v15 = -1LL;
        while ( v14[++v15] != 0 )
          ;
        v14 += v15 + 1;
        if ( !*v14 )
          goto LABEL_13;
      }
      v17 = (const WCHAR *)*((_QWORD *)this + 12);
      if ( v17 )
      {
        if ( !StrCmpICW(v17, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      v10 = CShellExecute::_CreateAssocFromItem(this, &v19);
    }
    v7 = v10;
    if ( v10 < 0 )
      goto LABEL_13;
    v5 = (IUnknown *)this;
    goto LABEL_11;
  }
LABEL_14:
  *((_DWORD *)this + 50) = 1;
  v8 = CShellExecute::_FinalMapError(this, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && (*((_DWORD *)this + 44) & 0x400) == 0 )
    {
      v18 = (HWND)*((_QWORD *)this + 16);
      if ( !v18 || IsWindow(v18) )
      {
        if ( *((_BYTE *)this + 204) || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)this) )
          LOBYTE(v18) = 1;
        else
          v18 = 0LL;
        if ( v8 > 0 )
          v8 = (unsigned __int16)v8 | 0x80070000;
        SHExecuteErrorMessageBox(v18, *((_QWORD *)this + 16), (unsigned int)v8, 0LL, *((_QWORD *)this + 30));
        *((_BYTE *)this + 205) = 1;
      }
    }
  }
  v9 = (void *)*((_QWORD *)this + 26);
  if ( v9 )
    SetEvent(v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v20);
}
