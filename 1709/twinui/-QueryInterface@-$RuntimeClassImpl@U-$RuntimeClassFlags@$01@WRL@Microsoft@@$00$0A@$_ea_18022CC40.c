/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022CC40
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103C80.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103C90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103C90.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@Details@WRL@Microsoft@@WCEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103CA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180103CA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022A3E0 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCDCompAbs.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IAppLayoutThumbnail>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IAppLayoutThumbnail> *this,
        const _GUID *riid,
        void **ppvObject)
{
  void **v3; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IAppLayoutThumbnail> *v4; // r9
  const _GUID *v5; // r10
  int CanCastTo; // ebx
  _QWORD *v7; // r8

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    v4->AddRef(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IAppLayoutThumbnail>::CanCastToHelper<1>(
                  v4,
                  v5,
                  v3,
                  (bool *)v4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
