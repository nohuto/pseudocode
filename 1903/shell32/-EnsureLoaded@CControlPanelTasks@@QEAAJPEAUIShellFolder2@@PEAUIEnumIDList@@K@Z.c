/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800E1C68
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E05C4 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800E1BA4 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180355C78 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x18041A7AC (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18041A7EC (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DCD38 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800E1E9C (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        IShellFolder *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int AppletTasks; // ebx
  __int64 v10; // rcx
  LPVOID v12; // rax
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  HDSA v16; // rax

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  AppletTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
    goto LABEL_2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v10, &Shell32_ControlPanel_LoadTasks_Start);
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 29;
    v12 = DirectUI::HAllocAndZero((DirectUI *)0x74);
    *((_QWORD *)this + 14) = v12;
    if ( !v12 )
      goto LABEL_15;
    v14 = 0;
    if ( *((int *)this + 30) > 0 )
    {
      v15 = 0LL;
      do
      {
        ++v14;
        *(_DWORD *)(v15 + *((_QWORD *)this + 14)) = 0;
        v15 += 4LL;
      }
      while ( v14 < *((_DWORD *)this + 30) );
    }
  }
  if ( (unsigned int)CDSA_Base<CONTROLPANELTASK>::Create(this, 25LL) )
  {
    v16 = g_pfn_DSA_Create(120, 20);
    *((_QWORD *)this + 13) = v16;
    if ( v16 )
    {
      AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
      goto LABEL_13;
    }
  }
LABEL_15:
  AppletTasks = -2147024882;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, &Shell32_ControlPanel_LoadTasks_Stop);
LABEL_2:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
