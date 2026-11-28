/*
 * XREFs of ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804B7FD0
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180296020 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelNavLinkCommand::Invoke(CControlPanelNavLinkCommand *this, HWND a2, struct IUnknown *a3)
{
  __int64 v5; // r8
  __int64 v7; // r9
  HRESULT Instance; // ebx
  HRESULT v9; // eax
  const WCHAR *v10; // rbx
  signed int LastError; // eax
  void *v12; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF
  IPropertyBag *propBag; // [rsp+C0h] [rbp+67h] BYREF
  void *ppvOut; // [rsp+D8h] [rbp+7Fh] BYREF

  v5 = *((unsigned int *)this + 9);
  if ( (_DWORD)v5 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 )
      WinSqmAddToStream(0LL, *((unsigned int *)this + 8), v5, v7);
  }
  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this == 1 )
    {
      v10 = (const WCHAR *)*((_QWORD *)this + 1);
      if ( v10 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 2);
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 512;
        pExecInfo.hwnd = a2;
        pExecInfo.lpFile = v10;
        pExecInfo.nShow = 1;
        if ( ShellExecuteExW(&pExecInfo) )
        {
          return 0;
        }
        else
        {
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
        return (unsigned int)Instance;
      }
    }
    else if ( *(_DWORD *)this == 2 && *((_QWORD *)this + 1) )
    {
      Instance = CoCreateInstance(
                   &CLSID_OpenControlPanel,
                   0LL,
                   1u,
                   &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                   (LPVOID *)&propBag);
      if ( Instance >= 0 )
      {
        if ( !*((_BYTE *)this + 25)
          && ((__int64 (__fastcall *)(IPropertyBag *, GUID *, void **))propBag->lpVtbl->QueryInterface)(
               propBag,
               &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        v9 = ((__int64 (__fastcall *)(IPropertyBag *, _QWORD, _QWORD, struct IUnknown *))propBag->lpVtbl[1].QueryInterface)(
               propBag,
               *((_QWORD *)this + 1),
               *((_QWORD *)this + 2),
               a3);
        goto LABEL_27;
      }
      return (unsigned int)Instance;
    }
    return (unsigned int)-2147467259;
  }
  if ( !a3 || *((int *)this + 1) <= 0 )
    return (unsigned int)-2147467259;
  if ( *((_BYTE *)this + 24) )
  {
    Instance = IUnknown_QueryService(a3, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, GUID *, IPropertyBag **))(*(_QWORD *)ppvOut + 40LL))(
                   ppvOut,
                   &GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
                   &propBag);
      if ( Instance >= 0 )
      {
        ((void (__fastcall *)(IPropertyBag *, _QWORD))propBag->lpVtbl[1].AddRef)(propBag, *((unsigned int *)this + 1));
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      v12 = ppvOut;
      goto LABEL_28;
    }
  }
  else
  {
    Instance = IUnknown_QueryService(
                 a3,
                 (const GUID *const)&SID_PerLayoutPropertyBag,
                 &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (void **)&propBag);
    if ( Instance >= 0 )
    {
      v9 = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *((_DWORD *)this + 1));
LABEL_27:
      v12 = propBag;
      Instance = v9;
LABEL_28:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)Instance;
}
