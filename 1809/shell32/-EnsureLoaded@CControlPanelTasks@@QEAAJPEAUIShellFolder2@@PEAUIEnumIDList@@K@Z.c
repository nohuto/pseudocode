/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800DFC4C
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800DFB88 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E7AE0 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18034FD7C (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x18041C16C (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18041C1AC (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800DFE9C (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E9114 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int AppletTasks; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rcx
  HDSA v18; // rax

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  AppletTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
    goto LABEL_2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v10, (__int64)&Shell32_ControlPanel_LoadTasks_Start, v11);
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 29;
    v13 = DirectUI::HAllocAndZero((DirectUI *)0x74);
    *((_QWORD *)this + 14) = v13;
    if ( !v13 )
      goto LABEL_15;
    v16 = 0;
    if ( *((int *)this + 30) > 0 )
    {
      v17 = 0LL;
      do
      {
        ++v16;
        *(_DWORD *)(v17 + *((_QWORD *)this + 14)) = 0;
        v17 += 4LL;
      }
      while ( v16 < *((_DWORD *)this + 30) );
    }
  }
  if ( (unsigned int)CDSA_Base<CONTROLPANELTASK>::Create(this, 25LL) )
  {
    v18 = g_pfn_DSA_Create(120, 20);
    *((_QWORD *)this + 13) = v18;
    v14 = (unsigned int)-(v18 == 0LL);
    AppletTasks = v14 & 0x8007000E;
    if ( v18 )
      AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
    goto LABEL_13;
  }
LABEL_15:
  AppletTasks = -2147024882;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_ControlPanel_LoadTasks_Stop, v15);
LABEL_2:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
