/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x18027889C
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x180274CD0 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180278340 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *((_BYTE *)this + 13) || *((_BYTE *)this + 14) )
    v1 = 1LL;
  return COperationStatusServiceTimer::_SetTimerIfNeeded(this, v1);
}
