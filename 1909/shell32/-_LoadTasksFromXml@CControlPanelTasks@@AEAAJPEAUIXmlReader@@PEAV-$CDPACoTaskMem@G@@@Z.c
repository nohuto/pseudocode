/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E6B00
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E4AC8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E7320 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x1800EC9B0 (DPA_Search.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(CControlPanelTasks *this, struct IXmlReader *a2, HDPA *a3)
{
  int v4; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  bool i; // zf
  int v14; // eax
  int v15; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH v19; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  while ( v4 != 1 && v4 != 15 )
  {
    v7 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
    v8 = v7;
    if ( v7 < 0 )
    {
      v8 = 1;
      goto LABEL_11;
    }
    if ( v7 )
      goto LABEL_11;
    v4 = v21;
  }
  v8 = -2147467259;
  if ( v4 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, lpString2, -1, 1) == 2 )
  {
    v8 = 0;
  }
LABEL_11:
  if ( v8 >= 0 )
  {
    v9 = 0;
    v21 = 0;
    while ( v9 != 1 && v9 != 15 )
    {
      v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
      v8 = v10;
      if ( v10 < 0 )
      {
        v8 = 1;
        goto LABEL_22;
      }
      if ( v10 )
        goto LABEL_22;
      v9 = v21;
    }
    v8 = -2147467259;
    if ( v9 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
    {
      v8 = 0;
    }
LABEL_22:
    if ( !v8 )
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
        v11 = 0;
        v21 = 0;
        while ( v11 != 1 && v11 != 15 )
        {
          v12 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
          v8 = v12;
          if ( v12 < 0 )
          {
            v8 = 1;
            goto LABEL_41;
          }
          if ( v12 )
            goto LABEL_41;
          v11 = v21;
        }
        v8 = -2147467259;
        if ( v11 == 1
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v19, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, v19, -1, 1) == 2 )
        {
          v8 = 0;
        }
LABEL_41:
        for ( i = v8 == 0; v8 < 0; i = v8 == 0 )
        {
          v14 = 0;
          v21 = 0;
          while ( v14 != 1 && v14 != 15 )
          {
            v15 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
            v8 = v15;
            if ( v15 < 0 )
            {
              v8 = 1;
              goto LABEL_52;
            }
            if ( v15 )
              goto LABEL_52;
            v14 = v21;
          }
          v8 = -2147467259;
          if ( v14 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v20, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, v20, -1, 1) == 2 )
          {
            v8 = 0;
          }
LABEL_52:
          ;
        }
      }
      while ( i );
    }
  }
  return (unsigned int)v8;
}
