/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x18010C248
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800F46DC (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800E0E5C (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800E61D4 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int CategoryTasks; // ebx
  struct IXmlReader *v3; // rdi
  int v4; // eax
  bool v5; // sf
  struct IXmlReader *v6; // rbx
  int v7; // eax
  int v8; // ecx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  struct IXmlReader *v13; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF

  CategoryTasks = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v13);
  if ( CategoryTasks >= 0 )
  {
    v3 = v13;
    v4 = 0;
    CategoryTasks = 0;
    v15 = 0;
    do
    {
      if ( v4 == 1 || v4 == 15 )
        break;
      v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v15);
      v5 = v10 < 0;
      CategoryTasks = v10;
      v4 = v15;
      if ( v5 )
        CategoryTasks = 1;
    }
    while ( !CategoryTasks );
    v5 = CategoryTasks < 0;
    if ( !CategoryTasks )
    {
      CategoryTasks = -2147467259;
      if ( v4 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
      {
        CategoryTasks = 0;
      }
      v5 = CategoryTasks < 0;
    }
    if ( !v5 )
    {
      v6 = v13;
      v7 = 0;
      v15 = 0;
      v8 = 0;
      do
      {
        if ( v7 == 1 || v7 == 15 )
          break;
        v11 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v6->lpVtbl->Read)(v6, &v15);
        v5 = v11 < 0;
        v8 = v11;
        v7 = v15;
        if ( v5 )
          v8 = 1;
      }
      while ( !v8 );
      if ( !v8
        && v7 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v6->lpVtbl->GetLocalName)(v6, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"category", -1, lpString2, -1, 1) == 2 )
      {
        CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v12, v13, L"categories", (_QWORD *)this + 1);
      }
      else
      {
        CategoryTasks = -2147467259;
      }
    }
    ((void (__fastcall *)(struct IXmlReader *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)CategoryTasks;
}
