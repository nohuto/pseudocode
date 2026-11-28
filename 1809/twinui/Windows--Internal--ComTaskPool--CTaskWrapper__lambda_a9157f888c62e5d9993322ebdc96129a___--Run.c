/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::Run @ 0x180385FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::Run(
        __int64 a1)
{
  CMarshaledInterface *v1; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = (CMarshaledInterface *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(v1, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v3, 0) >= 0 )
    (*(void (__fastcall **)(_QWORD *, void *))(**((_QWORD **)v1 + 1) + 48LL))(*((_QWORD **)v1 + 1), v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
