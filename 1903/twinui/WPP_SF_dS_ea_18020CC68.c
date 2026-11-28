/*
 * XREFs of WPP_SF_dS @ 0x18020CC68
 * Callers:
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x18020BC20 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18039A7E0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18040A000 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dS(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, int _a1, const _GUID *_a2)
{
  const _GUID *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = _a1;
  v5 = _a2;
  if ( _a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_a2->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !_a2 )
    v5 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v8, 4LL, v5, v7, 0LL);
}
