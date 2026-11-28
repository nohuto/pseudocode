/*
 * XREFs of _StartNetConnectDisconnectDialog @ 0x18028383C
 * Callers:
 *     SHStartNetConnectionDialogW @ 0x1802746A0 (SHStartNetConnectionDialogW.c)
 *     SHStartNetConnectionDialogA @ 0x180283910 (SHStartNetConnectionDialogA.c)
 *     SHStartNetDisconnectionDialog @ 0x1802839B0 (SHStartNetDisconnectionDialog.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803868E0 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804351B0 (-_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804351D0 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StartNetConnectDisconnectDialog(void *a1, __int64 a2, int a3, char *a4)
{
  char v7; // r15
  int v8; // esi
  void *v9; // rbx
  void *pData; // [rsp+20h] [rbp-28h] BYREF

  v7 = (char)a1;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = pData;
    *(_QWORD *)pData = a2;
    *((_DWORD *)v9 + 132) = a3;
    *((_BYTE *)v9 + 532) = v7;
    if ( a4 )
      StringCchCopyW((char *)v9 + 8, 260LL, a4);
    GetCursorPos((LPPOINT)v9 + 67);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)_NetConnectDisconnectThreadProc, v9, 0xCu, 0LL) )
      LocalFree(v9);
  }
  return (unsigned int)v8;
}
