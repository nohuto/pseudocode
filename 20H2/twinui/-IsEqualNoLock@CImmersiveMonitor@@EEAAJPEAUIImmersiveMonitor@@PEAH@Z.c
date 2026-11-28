/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802A8C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqualNoLock(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  int v6; // edi
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  *a3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(struct IImmersiveMonitor *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 128LL))(v9, &v8) >= 0 )
  {
    LOBYTE(v6) = *(_DWORD *)(*((_QWORD *)this + 9) + 8LL) == v8;
    *a3 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return 0LL;
}
