/*
 * XREFs of ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x1800EAA30
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800EB42C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::SupportsMediaPresenceNotifications(CMtPtLocal *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  __int64 v4; // rax

  if ( !(unsigned int)CMtPtLocal::CanUseVolume(this) )
    return 0;
  v4 = *(_QWORD *)(v1 + 576);
  v2 = 1;
  if ( (*(_BYTE *)(v4 + 32) & 1) == 0 )
    return 0;
  return v2;
}
