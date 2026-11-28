/*
 * XREFs of ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69910517
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x6991057E (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

_DWORD *__thiscall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *this,
        int a2,
        int a3)
{
  char *v4; // esi
  _DWORD *result; // eax

  *this = &wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v4 = (char *)(this + 7);
  this[1] = 0;
  this[5] = this + 17;
  this[2] = this;
  this[3] = 0;
  this[4] = 0;
  this[6] = this + 7;
  this[7] = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  this[17] = 0;
  this[18] = a2;
  this[19] = 0;
  this[21] = 1;
  this[22] = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 23));
  *((_DWORD *)v4 + 38) = 0;
  result = this;
  this[46] = 0;
  return result;
}
