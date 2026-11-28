/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVBadgeWindowAccessibility@@AEAPEAUHWND__@@@Z @ 0x180203F24
 * Callers:
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802040E0 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowAccessibility@@QEAA@XZ @ 0x180203FB4 (--0BadgeWindowAccessibility@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
        BadgeWindowAccessibility **result,
        HWND__ **<args_0>)
{
  unsigned int v2; // edi
  BadgeWindowAccessibility *v5; // rax
  HWND__ *v6; // rcx
  BadgeWindowAccessibility *v7; // rax
  BadgeWindowAccessibility *v8; // rbx
  Microsoft::WRL::ComPtr<BadgeWindowAccessibility> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (BadgeWindowAccessibility *)operator new(0x68uLL, &std::nothrow);
  if ( v5 )
  {
    BadgeWindowAccessibility::BadgeWindowAccessibility(v5);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v7->m_window = v6;
    v7->AddRef(v7);
    *result = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
