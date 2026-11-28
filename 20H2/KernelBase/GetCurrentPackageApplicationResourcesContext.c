/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x180082E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r8d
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
      if ( *((_DWORD *)ARI::Globals::ppgStatic + 28) == -1 )
        goto LABEL_11;
      v6 = *((_DWORD *)ARI::Globals::ppgStatic + 32);
      a1 = 0;
      if ( !v6 )
        goto LABEL_11;
      while ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 17) + 8LL * a1) + 8LL) != *((_DWORD *)ARI::Globals::ppgStatic + 28) )
      {
        if ( ++a1 >= v6 )
          goto LABEL_11;
      }
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 32) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 17) + 8LL * a1);
      if ( v7 )
      {
        *a3 = v7;
LABEL_10:
        RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
        return v3;
      }
    }
LABEL_11:
    v3 = 1168;
    goto LABEL_10;
  }
  return 87LL;
}
