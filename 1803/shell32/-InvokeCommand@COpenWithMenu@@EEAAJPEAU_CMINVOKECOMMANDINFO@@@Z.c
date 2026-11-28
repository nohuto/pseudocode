/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803151D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ICI2ICIX @ 0x18009C1E4 (ICI2ICIX.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015CD60 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015CFC0 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015DA80 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015F70C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ICIX2SEI @ 0x1801F3AF0 (ICIX2SEI.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x180315704 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     OpenStoreQueryByExtension @ 0x1803162B0 (OpenStoreQueryByExtension.c)
 */

__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rax
  int v8; // ecx
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  _DWORD *v11; // rax
  IUnknown *v12; // rbx
  signed int LastError; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  PCSTR v19[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v20[40]; // [rsp+130h] [rbp+30h] BYREF

  LODWORD(v19[0]) = 104;
  v4 = -2147024882;
  memset_0((char *)v19 + 4, 0, 0x64uLL);
  lpVerb = a2->lpVerb;
  if ( ((unsigned __int64)lpVerb < 0x10000 || !StrCmpICA(lpVerb, "openas")) && (int)ICI2ICIX(a2, v19, &hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"OpenWithMenuInvokeCommand");
    v20[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v20);
    v7 = a2->lpVerb;
    if ( v7 && (unsigned __int64)v7 < 0x10000 && (_WORD)v7 == 1 )
    {
      v8 = 1;
      v9 = 0LL;
    }
    else
    {
      v8 = 0;
      v9 = (unsigned __int64)v7 >> 16;
    }
    if ( v7 && !v9 && v8 != 1 )
    {
      v10 = (unsigned __int16)v7;
      v11 = (_DWORD *)*((_QWORD *)this + 9);
      if ( v11 )
        LODWORD(v11) = *v11;
      if ( (int)v10 - 2 < (int)v11 )
      {
        _Fire_CommandHandlerInvokeTelemetry(0x4060u, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), 1);
        v12 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v10 - 2);
        IUnknown_SetSite(
          v12,
          (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v12->lpVtbl[2].Release)(v12, *((_QWORD *)this + 11));
        IUnknown_SetSite(v12, 0LL);
        v8 = 2;
      }
    }
    if ( v8 )
    {
      if ( v8 == 1 )
        v4 = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
    }
    else
    {
      LODWORD(v15) = 1;
      _Fire_CommandHandlerInvokeTelemetry(0x3063u, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), v15);
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      v4 = ICIX2SEI((__int64)v19, &pExecInfo);
      if ( v4 >= 0 )
      {
        v4 = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
        if ( v4 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v4 = 0;
          }
          else
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    LocalFree(hMem);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, v4);
    v20[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  }
  return (unsigned int)v4;
}
