/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x1801D8B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_ @ 0x1801D8660 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64_.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(IUnknown **this, int a2, void *a3, int a4)
{
  int v5; // edx
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      LODWORD(ppvOut[1]) = HIWORD(a4);
      ppvOut[0] = a3;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d______ptr64_(
        v8,
        v7,
        CurrentThreadId,
        ppvOut);
    }
  }
  else if ( IsCompositionActive() )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 120LL))(ppvOut[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  return 0LL;
}
