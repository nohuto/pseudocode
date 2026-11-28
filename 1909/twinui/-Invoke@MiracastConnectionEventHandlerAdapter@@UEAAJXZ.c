/*
 * XREFs of ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ @ 0x180393F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MiracastConnectionEventHandlerAdapter::Invoke(MiracastConnectionEventHandlerAdapter *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // eax
  void *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = (MiracastConnectionEventHandlerAdapter *)((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( *(_QWORD *)v1 )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(v1, &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4, &v5);
    v3 = v5;
  }
  else
  {
    v3 = 0LL;
    v2 = -2147024809;
    v5 = 0LL;
  }
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return 0LL;
}
