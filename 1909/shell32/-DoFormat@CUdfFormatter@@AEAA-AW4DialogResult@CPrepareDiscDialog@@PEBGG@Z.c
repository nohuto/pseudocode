/*
 * XREFs of ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x180403A38
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1804041E4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A9448 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F9584 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F96B4 (--1-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801FA064 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1801FC5EC (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801FD108 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18040446C (-StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CUdfFormatter::DoFormat(int *a1, char *a2, __int16 a3)
{
  int v6; // edi
  char *v7; // rcx
  int Instance; // ebx
  unsigned int v9; // r15d
  IUnknown **v10; // r14
  HWND v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  MSG Msg; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[40]; // [rsp+70h] [rbp-90h] BYREF

  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"FormatDiscUdf");
  v19[0] = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  Shell32LoggingTelemetry::FormatDiscUdf::StartActivity((Shell32LoggingTelemetry::FormatDiscUdf *)v19);
  v6 = 0;
  v7 = (char *)(*((_QWORD *)a1 + 1) + 148LL);
  a1[1] = 0;
  Instance = StringCchCopyW(v7, 260LL, a2);
  v9 = 2;
  if ( Instance >= 0 )
  {
    *(_WORD *)(*((_QWORD *)a1 + 1) + 668LL) = a3;
    v10 = (IUnknown **)(a1 + 4);
    Instance = CoCreateInstance(
                 &CLSID_ProgressDialog,
                 0LL,
                 1u,
                 &GUID_0c9fb851_e5c9_43eb_a370_f0677b13874c,
                 (LPVOID *)a1 + 2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))(*v10)->lpVtbl[1].QueryInterface)(
                   *v10,
                   0LL,
                   64LL);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v10)->lpVtbl[2].QueryInterface)(*v10, 2LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v10)->lpVtbl[1].Release)(*v10, 12LL);
          if ( Instance >= 0 )
          {
            Instance = CDBurn_GetPlainCDIDList(*a1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&phwnd);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, _QWORD))(*v10)->lpVtbl[2].Release)(
                             *v10,
                             0LL,
                             phwnd,
                             0LL);
                (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
              }
              CoTaskMemFree((LPVOID)pidl);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_GetWindow(*v10, &phwnd);
                if ( Instance >= 0 )
                {
                  v11 = phwnd;
                  CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = phwnd;
                  *(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL) = v11;
                  if ( !GetWindowLongPtrW(phwnd, -21) )
                    SetWindowLongPtrW(phwnd, -21, *(unsigned __int16 *)a1 | 0x7F1C0000LL);
                }
              }
            }
          }
        }
      }
    }
  }
  a1[6] = GetCurrentThreadId();
  if ( Instance >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 680LL) = CreateThread(0LL, 0LL, CUdfFormatter::s_FormatThreadProc, a1, 0, 0LL);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 1) + 680LL) )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_QWORD *)a1 + 1) + 680LL), 0xFFFFFFFF);
      CFormatEngine::OnFormatCompleted(*((CFormatEngine **)a1 + 1), (const unsigned __int16 *)0xC3C6);
    }
  }
  v12 = *((_QWORD *)a1 + 2);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
    v13 = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1] = 0LL;
  }
  v14 = *((_QWORD *)a1 + 1);
  if ( !*(_DWORD *)(v14 + 124) )
  {
    if ( *(_DWORD *)(v14 + 116) )
    {
      v6 = 1;
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v6 = -2147467259;
    }
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, v6);
  v19[0] = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return v9;
}
