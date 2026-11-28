/*
 * XREFs of ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18003EC60
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@@Z @ 0x18008C848 (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::InitializePrivilegedOperations(
        RemoteAppBrokerFactory *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  const struct _GUID *v5; // r9
  unsigned int v6; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1;
  v5 = a2;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data4;
  v6 = 0;
  if ( v4 )
  {
    return (unsigned int)InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>,>(
                           a2,
                           a3,
                           (char *)this + 48);
  }
  else
  {
    v8 = (_QWORD *)((char *)this + 40);
    v9 = *((_QWORD *)this + 5);
    if ( v9 )
    {
      *v8 = 0LL;
      (*(void (__fastcall **)(__int64, const struct _GUID *, struct IUnknown *, const struct _GUID *))(*(_QWORD *)v9 + 16LL))(
        v9,
        a2,
        a3,
        a2);
    }
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *, const struct _GUID *))a3->QueryInterface)(
      a3,
      &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
      v8,
      v5);
  }
  return v6;
}
