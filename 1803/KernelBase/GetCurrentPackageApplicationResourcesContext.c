/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x1800243B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx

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
      if ( *((_DWORD *)ARI::Globals::ppg + 16) == -1 )
        goto LABEL_12;
      a1 = 0;
      if ( !*((_DWORD *)ARI::Globals::ppg + 20) )
        goto LABEL_12;
      while ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppg + 11) + 8LL * a1) + 8LL) != *((_DWORD *)ARI::Globals::ppg + 16) )
      {
        if ( ++a1 >= *((_DWORD *)ARI::Globals::ppg + 20) )
          goto LABEL_12;
      }
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppg + 20) )
    {
      v6 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppg + 11) + 8LL * a1);
      if ( v6 )
      {
        *a3 = v6;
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
