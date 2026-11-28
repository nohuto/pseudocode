/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVBadgeWindowAccessibility@@AEAPEAUHWND__@@@Z @ 0x1801E747C
 * Callers:
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E7630 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0BadgeWindowAccessibility@@QEAA@XZ @ 0x1801E750C (--0BadgeWindowAccessibility@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowAccessibility,BadgeWindowAccessibility,HWND__ * &>(
        BadgeWindowAccessibility **a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  BadgeWindowAccessibility *v5; // rax
  BadgeWindowAccessibility *v6; // rax
  __int64 v7; // rcx
  BadgeWindowAccessibility *v8; // rbx
  BadgeWindowAccessibility *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (BadgeWindowAccessibility *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = BadgeWindowAccessibility::BadgeWindowAccessibility(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_QWORD *)v6 + 5) = v7;
    (*(void (__fastcall **)(BadgeWindowAccessibility *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
