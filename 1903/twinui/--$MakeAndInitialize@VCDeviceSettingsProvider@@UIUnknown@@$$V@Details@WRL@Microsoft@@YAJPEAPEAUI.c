/*
 * XREFs of ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180376764
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376B70 (-CreateInstance@-$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDeviceSettingsProvider@@QEAA@XZ @ 0x18037681C (--0CDeviceSettingsProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceSettingsProvider,IUnknown,>(IUnknown **result)
{
  CDeviceSettingsProvider *v2; // rax
  unsigned int v3; // edi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUnknown **); // rbx

  *result = 0LL;
  v2 = (CDeviceSettingsProvider *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    CDeviceSettingsProvider::CDeviceSettingsProvider(v2);
    v5 = v4;
    v3 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, result);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
