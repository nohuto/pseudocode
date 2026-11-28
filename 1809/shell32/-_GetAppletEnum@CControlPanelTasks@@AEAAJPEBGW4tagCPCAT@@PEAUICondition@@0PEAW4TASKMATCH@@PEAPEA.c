/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18041C43C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800DD3BC (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180350630 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800D66F4 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800DF938 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        HDSA *a1,
        _WORD *a2,
        int a3,
        struct ICondition *a4,
        __int64 a5,
        _DWORD *a6,
        HDSA **a7)
{
  _WORD *v10; // rax
  __int64 v11; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  char *ItemPtr; // rcx
  __int64 v19; // rax
  _BYTE v21[16]; // [rsp+30h] [rbp-68h] BYREF

  v10 = a2;
  v11 = a3;
  *a7 = 0LL;
  v13 = 1;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v10 = a2 + 2;
  if ( (unsigned int)GUIDFromStringW(v10, v21) )
  {
    v17 = CDSA_Base<APPLETTASKS>::Search(a1 + 13, v14, v15, v16, (__int64)v21);
    if ( v17 != -1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(a1[13], v17);
      if ( ItemPtr )
      {
        v19 = 16LL;
        if ( (_DWORD)v11 != -1 )
        {
          v19 = 8 * v11 + 24;
          a6 = 0LL;
          a5 = 0LL;
          a4 = 0LL;
        }
        return (unsigned int)CControlPanelTasks::_CreateEnum(
                               (CControlPanelTasks *)a1,
                               (HDSA *)&ItemPtr[v19],
                               a4,
                               a5,
                               a6,
                               a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v13;
}
