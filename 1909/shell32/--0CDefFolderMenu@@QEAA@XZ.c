/*
 * XREFs of ??0CDefFolderMenu@@QEAA@XZ @ 0x18008B060
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800894A0 (SHCreateDefaultContextMenu.c)
 *     CDefFolderMenu_CreateInstance @ 0x18020D2E0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18008B290 (IDLData_InitializeClipboardFormats.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  char *v1; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  *((_DWORD *)this + 48) = -1;
  v1 = (char *)this + 24;
  *((_DWORD *)this + 26) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 196) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 64) = 0;
  memset_0((char *)this + 776, 0, 0x200uLL);
  *((_QWORD *)this + 161) = 0LL;
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 163) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_DWORD *)this + 337) = 0;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  if ( v4 )
  {
    v4[6] = 1;
    *(_QWORD *)v4 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v4 + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 31) = v4;
  if ( v4 )
    *((_QWORD *)v4 + 4) = v1;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_DWORD *)this + 336) = 0;
  memset_0((char *)this + 264, 0, 0x200uLL);
  IDLData_InitializeClipboardFormats(v6, v5, v7, v8);
  return this;
}
