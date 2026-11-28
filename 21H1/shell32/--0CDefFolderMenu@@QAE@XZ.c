/*
 * XREFs of ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C
 * Callers:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     _CDefFolderMenu_CreateInstance@12 @ 0x69A78510 (_CDefFolderMenu_CreateInstance@12.c)
 * Callees:
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

CDefFolderMenu *__thiscall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  char *v2; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-30h]
  size_t v8; // [esp-4h] [ebp-30h]
  _BYTE v9[12]; // [esp+10h] [ebp-1Ch] BYREF
  CObjectWithSite *v10; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+28h] [ebp-4h]

  v10 = this;
  *((_DWORD *)this + 1) = 0;
  v11 = 0;
  *((_DWORD *)this + 27) = -1;
  v2 = (char *)this + 12;
  *(_DWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_DWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_DWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 36) = 0;
  `eh vector constructor iterator'(
    (char *)this + 404,
    4u,
    0x40u,
    (void (__thiscall *)(void *))NULLABLESTRING::NULLABLESTRING,
    (void (__thiscall *)(void *))ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>);
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_DWORD *)this + 167) = 0;
  *((_DWORD *)this + 168) = 0;
  *((_DWORD *)this + 169) = 0;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 0;
  *((_DWORD *)this + 178) = 0;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_DWORD *)this + 181) = 0;
  LODWORD(v7) = 20;
  LOBYTE(v11) = 2;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
  v4[1] = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
  v4[2] = &CSafeServiceSite::`vftable'{for `IOleWindow'};
  v4[3] = 1;
  *((_DWORD *)this + 35) = v4;
  v4[4] = v2;
  *((_DWORD *)this + 171) = 0;
  LODWORD(v8) = 256;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  memset((char *)this + 148, 0, v8);
  IDLData_InitializeClipboardFormats();
  return this;
}
