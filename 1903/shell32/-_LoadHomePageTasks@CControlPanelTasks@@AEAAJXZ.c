/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800E3220
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800E2D60 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800D8120 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800D8AB0 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int CategoryTasks; // ebx
  struct IXmlReader *v3; // rdi
  int v4; // eax
  int v5; // eax
  bool v6; // sf
  struct IXmlReader *v7; // rbx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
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
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v15);
      v6 = v5 < 0;
      CategoryTasks = v5;
      v4 = v15;
      if ( v6 )
        CategoryTasks = 1;
    }
    while ( !CategoryTasks );
    v6 = CategoryTasks < 0;
    if ( !CategoryTasks )
    {
      CategoryTasks = -2147467259;
      if ( v4 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
      {
        CategoryTasks = 0;
      }
      v6 = CategoryTasks < 0;
    }
    if ( !v6 )
    {
      v7 = v13;
      v8 = 0;
      v15 = 0;
      v9 = 0;
      do
      {
        if ( v8 == 1 || v8 == 15 )
          break;
        v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v7->lpVtbl->Read)(v7, &v15);
        v6 = v10 < 0;
        v9 = v10;
        v8 = v15;
        if ( v6 )
          v9 = 1;
      }
      while ( !v9 );
      if ( !v9
        && v8 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v7->lpVtbl->GetLocalName)(v7, &lpString2, 0LL) >= 0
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
