/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectTaskServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D2794
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2DF0 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009A840 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CreateObjectTaskServer@@QEAA@XZ @ 0x1803D2A38 (--0CreateObjectTaskServer@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistoryProvider@@UITypeAheadSearchHistoryProviderTest@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D36B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITy_ea_1803D36B0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectTaskServer,IUnknown,>(
        CreateObjectTaskServer **a1)
{
  CreateObjectTaskServer *v2; // rax
  int v3; // ebx
  CreateObjectTaskServer *ObjectTaskServer; // rax
  CreateObjectTaskServer *v5; // rdi
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  CreateObjectTaskServer *v8; // rcx

  *a1 = 0LL;
  v2 = (CreateObjectTaskServer *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  ObjectTaskServer = CreateObjectTaskServer::CreateObjectTaskServer(v2);
  *a1 = 0LL;
  v5 = ObjectTaskServer;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(CreateObjectTaskServer *))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_839d7762_5121_4009_9234_4f0d19394f04) )
    {
      *a1 = v5;
      v8 = v5;
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000001_0000_0000_c000_000000000046) )
      {
        v8 = (CreateObjectTaskServer *)((char *)v5 + 8);
        *a1 = (CreateObjectTaskServer *)((char *)v5 + 8);
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v8 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*(void (__fastcall **)(CreateObjectTaskServer *))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::Release(v5);
  return (unsigned int)v3;
}
