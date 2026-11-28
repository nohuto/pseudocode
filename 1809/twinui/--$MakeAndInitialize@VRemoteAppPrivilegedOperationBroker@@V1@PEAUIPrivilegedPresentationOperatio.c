/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x180341B70
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180341D80 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180079080 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x180342058 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedArrangementOperations *>(
        RemoteAppPrivilegedOperationBroker **a1,
        struct IPrivilegedPresentationOperations **a2,
        struct IPrivilegedArrangementOperations **a3)
{
  RemoteAppPrivilegedOperationBroker *v6; // rax
  RemoteAppPrivilegedOperationBroker *v7; // rbx
  int v8; // edi
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  RemoteAppPrivilegedOperationBroker *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (RemoteAppPrivilegedOperationBroker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v6);
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker>::`vftable';
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    v11 = v7;
    *(_QWORD *)v7 = &RemoteAppPrivilegedOperationBroker::`vftable';
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v8 = RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(RemoteAppPrivilegedOperationBroker *))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
