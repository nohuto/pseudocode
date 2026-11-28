/*
 * XREFs of ?InitializePrivilegedOperations@BroadcastDVRComponent@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180092880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializePrivilegedOperations(
        BroadcastDVRComponent *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  _QWORD *v6; // rdi
  __int64 v7; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data4;
  v5 = 0;
  if ( v4 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 104);
    v7 = *((_QWORD *)this + 13);
    if ( v7 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a3->QueryInterface)(
      a3,
      &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
      v6);
  }
  return v5;
}
