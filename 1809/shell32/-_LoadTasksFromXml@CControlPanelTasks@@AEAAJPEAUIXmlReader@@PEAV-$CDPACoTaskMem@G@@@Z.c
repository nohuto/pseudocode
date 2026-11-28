/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D6E20
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E9114 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D7580 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x1800F6580 (DPA_Search.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(CControlPanelTasks *this, struct IXmlReader *a2, HDPA *a3)
{
  int v4; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  bool i; // zf
  int v12; // eax
  int v13; // eax
  int v15; // eax
  int v16; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH v19; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  while ( v4 != 15 && v4 != 1 )
  {
    v15 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
    v7 = v15;
    if ( v15 < 0 )
    {
      v7 = 1;
      goto LABEL_8;
    }
    if ( v15 )
      goto LABEL_8;
    v4 = v21;
  }
  v7 = -2147467259;
  if ( v4 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, lpString2, -1, 1) == 2 )
  {
    v7 = 0;
  }
LABEL_8:
  if ( v7 >= 0 )
  {
    v8 = 0;
    v21 = 0;
    while ( v8 != 15 && v8 != 1 )
    {
      v16 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
      v7 = v16;
      if ( v16 < 0 )
      {
        v7 = 1;
        goto LABEL_16;
      }
      if ( v16 )
        goto LABEL_16;
      v8 = v21;
    }
    v7 = -2147467259;
    if ( v8 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
    {
      v7 = 0;
    }
LABEL_16:
    if ( !v7 )
    {
      do
      {
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
          && lpString1
          && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) >= 0
          && lpString2
          && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, (LPARAM)lpString2, 0) != -1 )
        {
          CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, lpString2);
        }
        v9 = 0;
        v21 = 0;
        while ( v9 != 1 && v9 != 15 )
        {
          v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
          v7 = v10;
          if ( v10 < 0 )
          {
            v7 = 1;
            goto LABEL_35;
          }
          if ( v10 )
            goto LABEL_35;
          v9 = v21;
        }
        v7 = -2147467259;
        if ( v9 == 1
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v19, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, v19, -1, 1) == 2 )
        {
          v7 = 0;
        }
LABEL_35:
        for ( i = v7 == 0; v7 < 0; i = v7 == 0 )
        {
          v12 = 0;
          v21 = 0;
          while ( v12 != 1 && v12 != 15 )
          {
            v13 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
            v7 = v13;
            if ( v13 < 0 )
            {
              v7 = 1;
              goto LABEL_46;
            }
            if ( v13 )
              goto LABEL_46;
            v12 = v21;
          }
          v7 = -2147467259;
          if ( v12 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v20, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, v20, -1, 1) == 2 )
          {
            v7 = 0;
          }
LABEL_46:
          ;
        }
      }
      while ( i );
    }
  }
  return (unsigned int)v7;
}
