/*
 * XREFs of ??$MakeAndInitialize@VCServerManagerLinkVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800FB970
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCServerManagerLinkVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB8E0 (-CreateInstance@-$SimpleClassFactory@VCServerManagerLinkVisibilityCondition@@$0A@@WRL@Microsoft@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FB9F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CServerManagerLinkVisibilityCondition,IUnknown,>(
        _QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>(v2);
    *(_QWORD *)v3 = &CServerManagerLinkVisibilityCondition::`vftable';
    v4 = ((__int64 (__fastcall *)(void *, GUID *, _QWORD *))CServerManagerLinkVisibilityCondition::`vftable')(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
