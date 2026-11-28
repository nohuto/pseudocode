/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ @ 0x18011C570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AD60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // eax
  void *v3; // rcx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (CHostedFlow *)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  if ( *(_QWORD *)v1 )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(v1, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v4);
    v3 = v4;
  }
  else
  {
    v3 = 0LL;
    v2 = -2147024809;
    v4 = 0LL;
  }
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 88LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
