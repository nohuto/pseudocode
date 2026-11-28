/*
 * XREFs of ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800E6E78
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800E6618 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E6F5C (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E7320 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_MoveToNextElement(struct IXmlReader *a1, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v5; // ebx
  int v6; // eax
  bool v7; // sf
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v5 = 0;
  v10 = 0;
  do
  {
    if ( v3 == 1 || v3 == 15 )
      break;
    v6 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v10);
    v7 = v6 < 0;
    v5 = v6;
    v3 = v10;
    if ( v7 )
      v5 = 1;
  }
  while ( !v5 );
  if ( a2 )
  {
    if ( !v5 )
    {
      v5 = -2147467259;
      if ( v3 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(a1, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
      {
        return 0;
      }
    }
  }
  return v5;
}
