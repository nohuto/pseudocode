/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800B8874
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800B66F4 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803B2040 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800B7DB8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800B7E48 (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800BAE88 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800BAED4 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800BC4C0 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1803B23A4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  int v6; // r15d
  CControlPanelTasks *v7; // rsi
  HDSA *v8; // rbp
  HDSA *v9; // rax
  HDSA *v10; // rdi
  unsigned int v11; // ebx
  int v12; // r14d
  char v13; // r12
  int v14; // r13d
  int v15; // ebx
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v17; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v19; // rsi
  int v20; // edx
  int v21; // esi
  int v23; // [rsp+30h] [rbp-108h]
  int v24; // [rsp+34h] [rbp-104h]
  int v29[4]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE pitem[68]; // [rsp+80h] [rbp-B8h] BYREF
  int v31; // [rsp+C4h] [rbp-74h]

  v6 = 0;
  v7 = this;
  v8 = a2;
  *a6 = 0LL;
  v9 = (HDSA *)DirectUI::HAllocAndZero((DirectUI *)8);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    CDSA_Base<CONTROLPANELTASK>::Create(v9, 8LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10 != 0LL ? 1 : -2147024882;
  if ( v10 )
  {
    v12 = 0;
    v23 = 0;
    v13 = 0;
    v24 = 0;
    if ( *v8 )
      v14 = *(_DWORD *)*v8;
    else
      v14 = 0;
    if ( v14 <= 0 )
      goto LABEL_29;
    v15 = 0;
    while ( 1 )
    {
      ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*v8, v6);
      v17 = (struct _GUID *)ItemPtr;
      if ( !ItemPtr )
        goto LABEL_25;
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      if ( TaskIndex < 0 )
        goto LABEL_25;
      v19 = (struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
      if ( !v19 )
        goto LABEL_24;
      v29[0] = 0;
      if ( a4
        && (!*((_BYTE *)this + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2))
        && !CControlPanelTasks::_SearchTask(
              v19,
              (struct TASKWITHOVERRIDE *)v17,
              a3,
              (const unsigned __int16 *)a4,
              (enum TASKMATCH *)v29) )
      {
        goto LABEL_24;
      }
      if ( !CControlPanelTasks::CanShowTask(this, v19) )
        goto LABEL_24;
      memset_0(pitem, 0, 0x60uLL);
      CControlPanelTasks::_CopyTask(v19, *(const unsigned __int16 **)&v17[1].Data1, (struct CONTROLPANELTASK *)pitem);
      v31 = v29[0];
      if ( (v29[0] & 8) != 0 )
        break;
      if ( (v29[0] & 4) == 0 )
      {
        v20 = v15;
        if ( (v29[0] & 2) != 0 )
          v20 = v12;
        goto LABEL_17;
      }
      v21 = v23;
      v20 = v23;
LABEL_18:
      if ( DSA_InsertItem(*v10, v20, pitem) != -1 )
      {
        if ( (v29[0] & 4) != 0 )
        {
          v23 = v21 + 1;
        }
        else if ( (v29[0] & 2) == 0 )
        {
LABEL_21:
          ++v24;
          if ( a5 )
            *a5 |= v29[0];
          v15 = v24;
          v13 = 1;
          goto LABEL_24;
        }
        ++v12;
        goto LABEL_21;
      }
LABEL_24:
      v7 = this;
LABEL_25:
      v8 = a2;
      if ( ++v6 >= v14 )
      {
        v11 = v10 != 0LL ? 1 : -2147024882;
        if ( v13 )
        {
          v11 = 0;
          *a6 = v10;
          return v11;
        }
LABEL_29:
        CControlPanelTaskEnum::`scalar deleting destructor'(v10);
        return v11;
      }
    }
    v20 = 0;
LABEL_17:
    v21 = v23;
    goto LABEL_18;
  }
  return v11;
}
