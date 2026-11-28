/*
 * XREFs of _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18002C4B0
 * Callers:
 *     _lambda_07579e966cc2827f70049d382fdfee89_::_lambda_invoker_cdecl_ @ 0x18002C4A0 (_lambda_07579e966cc2827f70049d382fdfee89_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$?0$$V@Initialization@BannerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18002C578 (--$-0$$V@Initialization@BannerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002C6F4 (--1-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002C904 (-Stop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002C9A0 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18002CBF0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x180551A3C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

__int64 __fastcall lambda_07579e966cc2827f70049d382fdfee89_::operator()(__int64 a1, __int64 a2)
{
  void *v3; // rdx
  wil::details *v4; // rcx
  int v6; // [rsp+20h] [rbp-168h] BYREF
  int v7[3]; // [rsp+24h] [rbp-164h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  BannerTelemetry::Initialization::Initialization(v8);
  v7[0] = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( v7[0] < 0 )
  {
    v6 = 0;
    BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v6, v7);
  }
  v4 = *(wil::details **)(a2 + 56);
  *(_BYTE *)(a2 + 81) = 0;
  wil::details::SetEvent(v4, v3);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
  CoUninitialize();
  v8[0] = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(v8);
  return 0LL;
}
