/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x18008CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800355D4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  unsigned int i; // edi
  struct IObjectArray *v4; // rbx
  unsigned int v5; // [rsp+50h] [rbp+20h] BYREF
  struct IObjectArray *v6; // [rsp+58h] [rbp+28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 168LL), &v6) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v6->lpVtbl->GetCount)(v6, &v5) >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v7 = 0LL;
      v4 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
             v4,
             i,
             &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
             &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          v7,
          *(unsigned int *)(a1 + 40),
          *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
}
