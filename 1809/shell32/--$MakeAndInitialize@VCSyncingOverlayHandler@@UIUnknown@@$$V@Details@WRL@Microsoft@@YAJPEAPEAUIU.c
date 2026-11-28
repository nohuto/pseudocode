/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C3968
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3D40 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x1803C3B58 (--0CSyncingOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C47D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown,>(
        CSyncingOverlayHandler **a1)
{
  CSyncingOverlayHandler *v2; // rax
  int v3; // ebx
  CSyncingOverlayHandler *v4; // rax
  CSyncingOverlayHandler *v5; // rdi
  const GUID *v6; // rcx
  int IsEqualGUID; // eax
  __int64 v8; // rdx
  CSyncingOverlayHandler *v9; // rcx

  *a1 = 0LL;
  v2 = (CSyncingOverlayHandler *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSyncingOverlayHandler::CSyncingOverlayHandler(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v6, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1);
      v8 = 2147500034LL;
      if ( IsEqualGUID )
      {
        *a1 = v5;
        v9 = v5;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v9 = 0LL;
      }
      if ( v3 == -2147467262 )
        v3 = -2147467262;
      if ( v3 >= 0 )
        (*(void (__fastcall **)(CSyncingOverlayHandler *, __int64))(*(_QWORD *)v9 + 8LL))(v9, 2147500034LL);
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(
        v5,
        v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
