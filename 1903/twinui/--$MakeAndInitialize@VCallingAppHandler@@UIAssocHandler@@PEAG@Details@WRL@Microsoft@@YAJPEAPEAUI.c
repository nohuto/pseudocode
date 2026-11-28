/*
 * XREFs of ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x18026A9B8
 * Callers:
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18026B4E8 (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CallingAppHandler@@QEAA@XZ @ 0x18026B0B4 (--0CallingAppHandler@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026BB0C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObje.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026F010 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEx_ea_18026F010.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z @ 0x18026F29C (-RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
        IAssocHandler **result,
        const wchar_t **<args_0>)
{
  CallingAppHandler *v4; // rax
  int CanCastTo; // edi
  CallingAppHandler *v6; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem> *v7; // rbx
  const _GUID *v8; // rcx
  bool *v9; // r9

  *result = 0LL;
  v4 = (CallingAppHandler *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    CallingAppHandler::CallingAppHandler(v4);
    v7 = v6;
    CanCastTo = CallingAppHandler::RuntimeClassInitialize(v6, *<args_0>);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_f04061ac_1659_4a3f_a954_775aa57fc083, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = v7;
        v7->AddRef(v7);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
                      v7,
                      v8,
                      (void **)result,
                      v9);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore> *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
