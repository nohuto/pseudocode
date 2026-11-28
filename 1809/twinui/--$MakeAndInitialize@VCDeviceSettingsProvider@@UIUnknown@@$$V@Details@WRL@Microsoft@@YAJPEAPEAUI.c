/*
 * XREFs of ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180355D04
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180356110 (-CreateInstance@-$SimpleClassFactory@VCDeviceSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDeviceSettingsProvider@@QEAA@XZ @ 0x180355DBC (--0CDeviceSettingsProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceSettingsProvider,IUnknown,>(_QWORD *a1)
{
  CDeviceSettingsProvider *v2; // rax
  unsigned int v3; // edi
  CDeviceSettingsProvider *v4; // rbx

  *a1 = 0LL;
  v2 = (CDeviceSettingsProvider *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CDeviceSettingsProvider::CDeviceSettingsProvider(v2);
    v3 = (**(__int64 (__fastcall ***)(CDeviceSettingsProvider *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CDeviceSettingsProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
