/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180169A70
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int32 Service; // ebx
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 *v10; // rax
  IUnknown *v11; // rcx
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_LaunchSourceViewSizePreference.Revision
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority )
  {
    return (**(this - 5))((char *)this - 40, a3, a4);
  }
  else
  {
    v8 = (char *)(this - 5);
    punk[0] = 0LL;
    v9 = (__int64)*(this - 5);
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, __int64 *))(v9 + 32))(v8, &GUID_00000000_0000_0000_c000_000000000046, v10);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v11 = punk[0];
    if ( punk[0] )
    {
      punk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
    }
  }
  return Service;
}
