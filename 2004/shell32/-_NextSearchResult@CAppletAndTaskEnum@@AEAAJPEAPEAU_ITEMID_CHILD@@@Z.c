/*
 * XREFs of ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389E8C
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180388B10 (-Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x180387958 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x180387F90 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180388558 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x180389854 (-_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_NextSearchResult(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  int AppletOrTaskPidl; // edi
  char v4; // bp
  struct _DSA *v6; // rcx
  int v7; // eax
  int v8; // edx
  _DWORD *ItemPtr; // rax
  int v10; // edx
  const struct CControlPanelItem *Applet; // r14
  const struct CONTROLPANELTASK *ShowableTask; // rsi
  const struct CControlPanelItem *AppletFromTask; // rax

  AppletOrTaskPidl = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 10);
    if ( v6 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    v8 = *((_DWORD *)this + 12);
    if ( v8 < v7 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(v6, v8);
      if ( ItemPtr )
      {
        v10 = ItemPtr[1];
        Applet = 0LL;
        ShowableTask = 0LL;
        if ( *(_BYTE *)ItemPtr )
          Applet = CAppletAndTaskEnum::GetApplet(this, v10);
        else
          ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v10);
        if ( Applet || ShowableTask )
        {
          AppletFromTask = CAppletAndTaskEnum::_GetAppletFromTask(this, ShowableTask);
          AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                               abs32(*((_DWORD *)this + 12)),
                               1,
                               Applet,
                               ShowableTask,
                               AppletFromTask,
                               a2);
          v4 = 1;
        }
      }
      ++*((_DWORD *)this + 12);
      if ( AppletOrTaskPidl < 0 )
        return (unsigned int)AppletOrTaskPidl;
    }
    else
    {
      AppletOrTaskPidl = 1;
      v4 = 1;
    }
  }
  return (unsigned int)AppletOrTaskPidl;
}
