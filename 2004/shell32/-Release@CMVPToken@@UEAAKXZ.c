/*
 * XREFs of ?Release@CMVPToken@@UEAAKXZ @ 0x18032FAB0
 * Callers:
 *     ?Release@CMVPToken@@W7EAAKXZ @ 0x1801315D0 (-Release@CMVPToken@@W7EAAKXZ.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DA10 (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18032F4A0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x180330D40 (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331134 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x180333338 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x180333AD0 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180333D74 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1803342CC (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ??_GCMVPToken@@AEAAPEAXI@Z @ 0x18032D59C (--_GCMVPToken@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMVPToken::Release(CMVPToken *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMVPToken::`scalar deleting destructor'(this);
  return v1;
}
