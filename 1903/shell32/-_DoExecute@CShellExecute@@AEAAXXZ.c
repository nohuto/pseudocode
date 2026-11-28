/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180036D48 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_ @ 0x1800AE2C0 (_lambda_bea6d8a3d728b6c231847a45c196bc4d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18003A46C (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18003A4CC (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18003A4EC (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18003A58C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     TBCRegisterObjectParam @ 0x18003A6E4 (TBCRegisterObjectParam.c)
 *     TBCContainsObject @ 0x18003AE1C (TBCContainsObject.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18003BAF4 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18004245C (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800911D0 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800A7420 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BF944 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x180242AE0 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x180242BA0 (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(CShellExecute *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  CShellExecute *v5; // rcx
  int v6; // eax
  int v7; // edi
  signed int v8; // edi
  void *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rsi
  const WCHAR *v12; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v14; // rsi
  __int64 v15; // rcx
  const WCHAR *v16; // rcx
  HWND v17; // rcx
  char v18; // al
  struct IAssociationArray *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  v20 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v20);
    TBCRegisterObjectParam(v3, v2, &v20);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(this, *((unsigned int *)this + 47)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(this) >= 1 )
  {
    v19 = 0LL;
    if ( *((_DWORD *)this + 47) )
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
      v10 = CShellExecute::_CreateAssocForClassOrKey(this, &v19);
    }
    else
    {
      if ( !*((_QWORD *)this + 10)
        || !*((_DWORD *)this + 49) && (*((_DWORD *)this + 22) & 0x18000) == 0 && *((_DWORD *)this + 50) )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        v4 = CShellExecute::_CreateAssocFromItem(this, &v19);
        v5 = this;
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
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        goto LABEL_14;
      }
      v7 = CShellExecute::_InvokeCtxMenu(this);
      if ( v7 != -2147023741 || *((_DWORD *)this + 47) )
        goto LABEL_13;
      v11 = &pszStart;
      v12 = &pszStart;
      if ( *((_QWORD *)this + 31) )
        v12 = (const WCHAR *)*((_QWORD *)this + 31);
      if ( !(unsigned int)PathIsAbsolute(v12) )
        goto LABEL_13;
      if ( *((_QWORD *)this + 31) )
        v11 = (const WCHAR *)*((_QWORD *)this + 31);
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
      v16 = (const WCHAR *)*((_QWORD *)this + 13);
      if ( v16 )
      {
        if ( !StrCmpICW(v16, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
      v10 = CShellExecute::_CreateAssocFromItem(this, &v19);
    }
    v7 = v10;
    if ( v10 < 0 )
      goto LABEL_13;
    v5 = this;
    goto LABEL_11;
  }
LABEL_14:
  *((_DWORD *)this + 52) = 1;
  v8 = CShellExecute::_FinalMapError(this, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && (*((_DWORD *)this + 46) & 0x400) == 0 )
    {
      v17 = (HWND)*((_QWORD *)this + 17);
      if ( !v17 || IsWindow(v17) )
      {
        if ( *((_BYTE *)this + 212) || (v18 = IsImmersiveUICaller((IUnknown *)this), LOBYTE(v17) = 0, !v18) )
          LOBYTE(v17) = 1;
        if ( v8 > 0 )
          v8 = (unsigned __int16)v8 | 0x80070000;
        SHExecuteErrorMessageBox(v17, *((_QWORD *)this + 17), (unsigned int)v8, 0LL, *((_QWORD *)this + 31));
        *((_BYTE *)this + 213) = 1;
      }
    }
  }
  v9 = (void *)*((_QWORD *)this + 27);
  if ( v9 )
    SetEvent(v9);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v20);
}
