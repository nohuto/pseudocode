/*
 * XREFs of ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800B955C
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800B86D0 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800B8B40 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800B91E4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800BB078 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadCategoryTasks(
        __int64 a1,
        struct IXmlReader *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  signed int Element; // ebx
  __int64 v8; // rcx
  __int64 v9; // rsi
  HDSA v10; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF

  Element = 0;
  while ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement((CControlPanelTasks *)v8, a2) )
        CompareStringOrdinal(lpString1, -1, a3, -1, 1);
      return (unsigned int)Element;
    }
    if ( !*a4 )
    {
      v9 = 0LL;
      while ( Element >= 0 )
      {
        v10 = g_pfn_DSA_Create(40, 8);
        a4[v9++] = v10;
        v8 = (unsigned int)-(v10 != 0LL);
        Element = v10 == 0LL ? 0x8007000E : 0;
        if ( v9 >= 12 )
          goto LABEL_8;
      }
      return (unsigned int)Element;
    }
LABEL_8:
    if ( Element >= 0 )
    {
      CControlPanelTasks::_AddTaskIdsToCategoryDSA(v8, a2, (__int64)a4);
      Element = CPL_MoveToNextElement(a2, 0LL);
      if ( Element >= 0 )
        continue;
    }
    return (unsigned int)Element;
  }
  return (unsigned int)Element;
}
