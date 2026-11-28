/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D2D08
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D33C0 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180053AA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18024A9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectTaskDelegate,IUnknown,>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // edi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const GUID *v6; // rcx

  *a1 = 0LL;
  v2 = (volatile signed __int32 *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v3 = &CreateObjectTaskDelegate::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      v4 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_839d7762_5121_4009_9234_4f0d19394f04) )
    {
      *a1 = v3;
      v4 = 0;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
