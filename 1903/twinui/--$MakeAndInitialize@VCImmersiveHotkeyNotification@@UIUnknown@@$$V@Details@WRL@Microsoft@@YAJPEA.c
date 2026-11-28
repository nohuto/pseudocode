/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveHotkeyNotification@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180040234
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800401C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ??0CImmersiveHotkeyNotification@@QEAA@XZ @ 0x1800402AC (--0CImmersiveHotkeyNotification@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveHotkeyNotification,IUnknown,>(
        IUnknown **result)
{
  CImmersiveHotkeyNotification *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rbx
  unsigned int v5; // edi

  *result = 0LL;
  v2 = (CImmersiveHotkeyNotification *)operator new(0xE0uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveHotkeyNotification::CImmersiveHotkeyNotification(v2);
    v4 = v3;
    v5 = (**v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, result);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v4)[2])(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
