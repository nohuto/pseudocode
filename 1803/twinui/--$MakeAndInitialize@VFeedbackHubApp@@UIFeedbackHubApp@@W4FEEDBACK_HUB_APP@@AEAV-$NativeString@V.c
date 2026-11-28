/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x1801C1290
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x1801C13A4 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_1801C13A4.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0FeedbackHubApp@@QEAA@XZ @ 0x1801C18F0 (--0FeedbackHubApp@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z @ 0x1801C1C80 (-Attach@-$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C3440 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x1801C3768 (-RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        _QWORD *a6)
{
  FeedbackHubApp *v10; // rax
  int v11; // edi
  FeedbackHubApp *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rbx
  const GUID *v15; // rcx
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (FeedbackHubApp *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = FeedbackHubApp::FeedbackHubApp(v10);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&v17, v12);
    v13 = *a4;
    v14 = v17;
    v11 = FeedbackHubApp::RuntimeClassInitialize(v17, *a2, *a3, v13, a5, *a6);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v14;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v15, v15) )
      {
        *a1 = v14;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else
      {
        v11 = -2147467262;
      }
    }
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
