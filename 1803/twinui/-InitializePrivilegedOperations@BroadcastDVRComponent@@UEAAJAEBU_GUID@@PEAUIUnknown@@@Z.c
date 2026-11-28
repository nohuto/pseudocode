/*
 * XREFs of ?InitializePrivilegedOperations@BroadcastDVRComponent@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18010E510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializePrivilegedOperations(
        BroadcastDVRComponent *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  char *v6; // rbx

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
    v6 = (char *)this + 96;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a3->QueryInterface)(
      a3,
      &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
      v6);
  }
  return v5;
}
