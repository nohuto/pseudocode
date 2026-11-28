/*
 * XREFs of ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x1800C0FE4
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800C03D0 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C13C0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall IconCacheTelemetry::InitializeCache::~InitializeCache(IconCacheTelemetry::InitializeCache *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
