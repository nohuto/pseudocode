/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_d0de572d0e28d0e8b6bb8fedda678bbf_::_lambda_invoker_cdecl_ @ 0x1800CBB30 (_lambda_d0de572d0e28d0e8b6bb8fedda678bbf_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x180047AB4 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x180047B14 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180047B34 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180047BD4 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     TBCRegisterObjectParam @ 0x180047D2C (TBCRegisterObjectParam.c)
 *     TBCContainsObject @ 0x180048244 (TBCContainsObject.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180049630 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180049794 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180049948 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800B26B0 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BCC1C (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x18023C76C (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18023C82C (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(CShellExecute *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  signed int v8; // edi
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
  __int64 v20; // [rsp+38h] [rbp-20h] BYREF

  v20 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
    TBCRegisterObjectParam(v3, v2, &v20);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(this, *((unsigned int *)this + 45)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(this) >= 1 )
  {
    v19 = 0LL;
    if ( *((_DWORD *)this + 45) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
      v10 = CShellExecute::_CreateAssocForClassOrKey(this, &v19);
    }
    else
    {
      if ( !*((_QWORD *)this + 9)
        || !*((_DWORD *)this + 47) && (*((_DWORD *)this + 20) & 0x18000) == 0 && *((_DWORD *)this + 48) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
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
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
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
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
}
