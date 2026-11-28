/*
 * XREFs of ??0CDefFolderMenu@@QEAA@XZ @ 0x18004C5A4
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x18004B610 (SHCreateDefaultContextMenu.c)
 *     CDefFolderMenu_CreateInstance @ 0x1802317C0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18004C7D8 (IDLData_InitializeClipboardFormats.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
CDefFolderMenu *__fastcall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  char *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  v2 = (char *)this + 24;
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *((_DWORD *)this + 26) = 1;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = -1;
  *((_BYTE *)this + 196) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 64) = 0;
  `eh vector constructor iterator'(
    (char *)this + 776,
    8uLL,
    0x40uLL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
    (void (*)(void *))ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>);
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
  v3 = operator new(0x28uLL);
  if ( v3 )
  {
    *v3 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    v3[1] = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    v3[2] = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    *((_DWORD *)v3 + 6) = 1;
    v3[4] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 31) = v3;
  if ( v3 )
    v3[4] = v2;
  *((_OWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 336) = 0;
  memset_0((char *)this + 264, 0, 0x200uLL);
  IDLData_InitializeClipboardFormats(v5, v4, v6, v7);
  return this;
}
