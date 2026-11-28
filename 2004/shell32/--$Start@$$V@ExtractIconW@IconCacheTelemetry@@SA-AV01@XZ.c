/*
 * XREFs of ??$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA?AV01@XZ @ 0x18011FF5C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005EE90 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x18011FF94 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 */

IconCacheTelemetry::ExtractIconW *__fastcall IconCacheTelemetry::ExtractIconW::Start<>(
        IconCacheTelemetry::ExtractIconW *this)
{
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"ExtractIconW");
  *(_QWORD *)this = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity(this);
  return this;
}
