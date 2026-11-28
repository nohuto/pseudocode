/*
 * XREFs of _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x180080F40
 * Callers:
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::_lambda_invoker_cdecl_ @ 0x180080F30 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$?0$$V@Initialization@BannerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180081008 (--$-0$$V@Initialization@BannerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008116C (--1-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180081384 (-Stop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081420 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008166C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x18054EEB0 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

__int64 __fastcall lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator()(__int64 a1, __int64 a2)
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
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
  CoUninitialize();
  v8[0] = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v8);
  return 0LL;
}
