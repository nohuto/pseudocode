/*
 * XREFs of ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x1802BC080
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

void __fastcall CMtPtLocal::StoreIconForUpdateImage(CMtPtLocal *this)
{
  __int64 v1; // rcx
  int v2; // r8d

  if ( CMtPtLocal::CanUseVolume(this) )
    *(_DWORD *)(*(_QWORD *)(v1 + 576) + 136LL) = v2;
}
