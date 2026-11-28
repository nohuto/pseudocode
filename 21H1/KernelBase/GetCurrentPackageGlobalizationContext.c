/*
 * XREFs of GetCurrentPackageGlobalizationContext @ 0x18007EB60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x18007EC08 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 */

__int64 __fastcall GetCurrentPackageGlobalizationContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  ARI::ProcessPackageGraphEntry *v5; // rcx
  unsigned int CurrentGlobalizationResourceIndex; // ebx
  __int64 v7; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::Globals::packageId )
    {
      if ( a1 )
      {
LABEL_6:
        if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 38)
          && (v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 20) + 8LL * a1)) != 0 )
        {
          *a3 = v7;
          CurrentGlobalizationResourceIndex = 0;
        }
        else
        {
          CurrentGlobalizationResourceIndex = 1168;
        }
        goto LABEL_9;
      }
      CurrentGlobalizationResourceIndex = ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(v5, &v9);
      if ( !CurrentGlobalizationResourceIndex )
      {
        a1 = v9;
        goto LABEL_6;
      }
    }
    else
    {
      CurrentGlobalizationResourceIndex = 15700;
    }
LABEL_9:
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
    return CurrentGlobalizationResourceIndex;
  }
  return 87LL;
}
