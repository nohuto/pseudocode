/*
 * XREFs of ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x180449840
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x180446134 (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180445170 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180523ED4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_QueryForPauseOrCancelIfNeeded(CFSTransfer *this, int a2, int *a3, bool *a4)
{
  unsigned int v4; // edi
  int updated; // esi

  v4 = 0;
  *a3 = -2147467259;
  *a4 = 0;
  updated = a2;
  if ( a2 != 2555919 && a2 != -2144927744 )
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( updated == 2555919 || updated < 0 )
  {
    *a3 = updated;
    *a4 = updated < 0;
  }
  else
  {
    return 1;
  }
  return v4;
}
