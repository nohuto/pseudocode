/*
 * XREFs of ??$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIGITCookieObject@@$$QEAPEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Z @ 0x18001B6E0
 * Callers:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18001B300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??0CGITCookieObject@@QEAA@XZ @ 0x18002FD08 (--0CGITCookieObject@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGITCookieObject@@QEAAJPEAUIGlobalInterfaceTable@@PEAUIUnknown@@@Z @ 0x18002FD88 (-RuntimeClassInitialize@CGITCookieObject@@QEAAJPEAUIGlobalInterfaceTable@@PEAUIUnknown@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FE10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCooki.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCookieObject,IGITCookieObject,IGlobalInterfaceTable *,IUnknown * &>(
        _QWORD *a1,
        struct IGlobalInterfaceTable **a2,
        struct IUnknown **a3)
{
  CGITCookieObject *v6; // rax
  CGITCookieObject *v7; // rbx
  int v8; // edi
  __int64 (__fastcall *v9)(CGITCookieObject *, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v11)(CGITCookieObject *); // rax

  *a1 = 0LL;
  v6 = (CGITCookieObject *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CGITCookieObject::CGITCookieObject(v6);
    v8 = CGITCookieObject::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      v9 = **(__int64 (__fastcall ***)(CGITCookieObject *, GUID *, _QWORD *))v7;
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface(
                      v7,
                      &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
                      a1);
      else
        Interface = v9(v7, &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313, a1);
      v8 = Interface;
    }
    if ( v7 )
    {
      v11 = *(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release(v7);
      else
        v11(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
