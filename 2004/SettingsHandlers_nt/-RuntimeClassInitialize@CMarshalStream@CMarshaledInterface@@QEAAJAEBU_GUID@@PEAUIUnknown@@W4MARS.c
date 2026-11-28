/*
 * XREFs of ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801752E0
 * Callers:
 *     ?Marshal@?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18017AF98 (-Marshal@-$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@QEAAJPEAUIUriRuntimeCla.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(
        __int64 a1,
        const IID *a2,
        IUnknown *a3,
        int a4)
{
  DWORD CurrentThreadId; // eax
  IAgileReference *v9; // rax
  unsigned __int32 AgileReference; // ebx
  __int64 v11; // rcx
  IAgileReference *v12; // rdx
  __int64 v13; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 40) = CurrentThreadId;
  if ( a4 == 2 )
  {
    v9 = 0LL;
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( a3 )
    {
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, a3, &ppAgileReference);
      v9 = ppAgileReference;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v12 = 0LL;
    ppAgileReference = 0LL;
    *(_QWORD *)(a1 + 32) = v9;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      v12 = ppAgileReference;
    }
    if ( v12 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
    }
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 16);
    if ( v13 )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned __int32)CoMarshalInterThreadInterfaceInStream(a2, a3, (LPSTREAM *)(a1 + 16));
  }
  return AgileReference;
}
