/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180548EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  char *v9; // rbx
  unsigned int Service; // ebx
  IUnknown *punk[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority;
  if ( !v5 )
    return (**(this - 5))((char *)this - 40, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority;
  if ( v8 )
  {
    punk[0] = 0LL;
    v9 = (char *)(this - 5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v9 + 32LL))(
      v9,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
  }
  else
  {
    return (**(this - 5))((char *)this - 40, a3, a4);
  }
  return Service;
}
