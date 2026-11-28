/*
 * XREFs of ??$acquire@VComLock@XWinRT@@@AcquireRead@detail@XWinRT@@SA_NAEAVComLock@2@@Z @ 0x180023CC4
 * Callers:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800C70BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 * Callees:
 *     <none>
 */

char __fastcall XWinRT::detail::AcquireRead::acquire<XWinRT::ComLock>(_DWORD *a1)
{
  int *v1; // rdx

  v1 = a1 + 2;
  if ( *a1 == 1 )
  {
    if ( *v1 >= 0 )
      ++*v1;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)a1 + 1);
  }
  return 1;
}
