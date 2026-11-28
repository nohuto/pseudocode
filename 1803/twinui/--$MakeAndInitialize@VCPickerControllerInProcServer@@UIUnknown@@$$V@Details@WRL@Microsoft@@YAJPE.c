/*
 * XREFs of ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802AC710
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AD560 (-CreateInstance@-$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPickerControllerInProcServer,IUnknown,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const GUID *v6; // rcx
  volatile int *v7; // rdx

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v2 + 3) = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPickerController>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    *v3 = &CPickerControllerInProcServer::`vftable';
    v3[2] = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
      v4 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67) )
    {
      *a1 = v3;
      v4 = 0;
      (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(
        (__int64)v3,
        v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
