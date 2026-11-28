/*
 * XREFs of ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804917A8
 * Callers:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804917A8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x180492050 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x1804921AC (-DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z.c)
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x18049224C (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x180493E8C (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804917A8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?Net_DisconnectDrive@@YAHG@Z @ 0x180494274 (-Net_DisconnectDrive@@YAHG@Z.c)
 */

__int64 __fastcall DDEConv_Release(struct _DDECONV *a1)
{
  unsigned __int32 v2; // edi
  struct _DDECONV *v3; // rcx
  volatile signed __int32 v4; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    v3 = (struct _DDECONV *)*((_QWORD *)a1 + 1);
    if ( v3 )
      DDEConv_Release(v3);
    SafeRelease<IShellItemArray>((__int64 *)a1 + 5);
    v4 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      Net_DisconnectDrive(*((_WORD *)a1 + 544));
      v4 = *(_DWORD *)a1;
    }
    if ( (v4 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
