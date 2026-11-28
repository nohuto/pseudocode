/*
 * XREFs of ?ResizeTarget@ShadingEngine@Feedback@Internal@Windows@@AEAAXII@Z @ 0x1802265B4
 * Callers:
 *     ?ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180226740 (-ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::ResizeTarget(
        Windows::Internal::Feedback::ShadingEngine *this,
        int a2,
        int a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v3 = (__int64 *)((char *)this + 96);
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    v5 = a2;
    v6 = a3;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 464LL))(v4, &v5) >= 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  }
}
