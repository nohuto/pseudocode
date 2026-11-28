/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::DoInvoke @ 0x180119820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::DoInvoke(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  void *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( *(_QWORD *)(v1 + 88) )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(v1 + 88),
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v5);
    v3 = v5;
  }
  else
  {
    v3 = 0LL;
    v2 = -2147024809;
    v5 = 0LL;
  }
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 296LL))(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
