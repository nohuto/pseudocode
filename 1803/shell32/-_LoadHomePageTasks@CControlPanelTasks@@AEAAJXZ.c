/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800B86D0
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800B85DC (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800B955C (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800C0B48 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int result; // eax
  struct IXmlReader *v3; // rsi
  int v4; // edi
  int v5; // eax
  int CategoryTasks; // ebx
  struct IXmlReader *v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  struct IXmlReader *v10; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-18h] BYREF

  result = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v10);
  if ( result >= 0 )
  {
    v3 = v10;
    v4 = 0;
    v5 = 0;
    v12 = 0;
    while ( v5 != 15 && v5 != 1 )
    {
      v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v12);
      CategoryTasks = v9;
      if ( v9 < 0 )
      {
        CategoryTasks = 1;
        goto LABEL_8;
      }
      if ( v9 )
        goto LABEL_8;
      v5 = v12;
    }
    CategoryTasks = -2147467259;
    if ( v5 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
    {
      CategoryTasks = 0;
    }
LABEL_8:
    if ( CategoryTasks >= 0 )
    {
      v7 = v10;
      v12 = 0;
      while ( v4 != 1 )
      {
        if ( v4 == 15 || ((unsigned int (__fastcall *)(struct IXmlReader *, int *))v7->lpVtbl->Read)(v7, &v12) )
          goto LABEL_15;
        v4 = v12;
      }
      if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v7->lpVtbl->GetLocalName)(v7, &lpString2, 0LL) < 0
        || CompareStringOrdinal(L"category", -1, lpString2, -1, 1) != 2 )
      {
LABEL_15:
        CategoryTasks = -2147467259;
        goto LABEL_16;
      }
      CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v8, v10, L"categories", (char *)this + 8);
    }
LABEL_16:
    ((void (__fastcall *)(struct IXmlReader *))v10->lpVtbl->Release)(v10);
    return CategoryTasks;
  }
  return result;
}
