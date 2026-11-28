/*
 * XREFs of ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180173E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProtocolActivatedEventArgs::QueryService(
        CProtocolActivatedEventArgs *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rdi
  __int64 v8; // rbx
  __int64 *v9; // r8
  unsigned __int32 Service; // ebx
  IUnknown *v11; // rcx
  IUnknown *punk[5]; // [rsp+20h] [rbp-28h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = (char *)this + 16;
  punk[0] = 0LL;
  v8 = *((_QWORD *)this + 2);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)punk);
  (*(void (__fastcall **)(char *, GUID *, __int64 *))(v8 + 32))(v7, &GUID_00000000_0000_0000_c000_000000000046, v9);
  Service = IUnknown_QueryService(punk[0], a2, a3, a4);
  v11 = punk[0];
  if ( punk[0] )
  {
    punk[0] = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown_vtbl *))v11->Release)(v11, v11->__vftable);
  }
  return Service;
}
