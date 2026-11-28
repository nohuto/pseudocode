/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800C2EC4
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800C36D0 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _anonymous_namespace_::FodProgressHandler::FodProgressHandler @ 0x1800C2F70 (_anonymous_namespace_--FodProgressHandler--FodProgressHandler.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3190 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsU_ea_1800C3190.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800C3580.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x1800C362C (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(
        __int64 *a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = anonymous_namespace_::FodProgressHandler::FodProgressHandler(v2);
    v3 = anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::AddRef(v4);
      *a1 = v4;
      v3 = 0;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
