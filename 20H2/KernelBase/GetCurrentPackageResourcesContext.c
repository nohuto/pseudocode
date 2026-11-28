/*
 * XREFs of GetCurrentPackageResourcesContext @ 0x1800791E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx

  v3 = 0;
  if ( a3 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( !ARI::Globals::packageId )
    {
      v3 = 15700;
      goto LABEL_10;
    }
    if ( !a1 )
    {
      v6 = *((_QWORD *)ARI::Globals::ppgStatic + 15);
      if ( !v6 || *(_WORD *)(*(_QWORD *)v6 + 8LL) )
        goto LABEL_12;
      a1 = 0;
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 29) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 15) + 8LL * a1);
      if ( v7 )
      {
        *a3 = v7;
LABEL_10:
        RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
        return v3;
      }
    }
LABEL_12:
    v3 = 1168;
    goto LABEL_10;
  }
  return 87LL;
}
