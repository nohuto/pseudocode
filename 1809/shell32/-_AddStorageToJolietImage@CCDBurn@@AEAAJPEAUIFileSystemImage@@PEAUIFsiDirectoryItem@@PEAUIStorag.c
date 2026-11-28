/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AB870
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801AB6D0 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AB870 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801AB870 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801ABBD4 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x1801AD39C (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x1801B1620 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     GetShellClassInfo @ 0x1801F2DFC (GetShellClassInfo.c)
 */

__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        PCWSTR pszPathIn,
        unsigned int a6)
{
  struct IStorageVtbl *lpVtbl; // rax
  HRESULT v12; // ebx
  CCDBurn *v13; // rcx
  int v14; // eax
  HRESULT (__stdcall *OpenStorage)(IStorage *, const OLECHAR *, IStorage *, DWORD, SNB, DWORD, IStorage **); // rax
  unsigned int v16; // edx
  struct IFsiDirectoryItem *v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSTATSTG v18; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSTATSTG v19; // [rsp+A0h] [rbp-60h] BYREF
  struct tagSTATSTG pszMore; // [rsp+F0h] [rbp-10h] BYREF
  int v21; // [rsp+140h] [rbp+40h] BYREF
  __int64 v22; // [rsp+148h] [rbp+48h] BYREF
  struct IStorage *v23[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String1[264]; // [rsp+370h] [rbp+270h] BYREF

  if ( *((_DWORD *)this + 178) )
    return 2147943623LL;
  lpVtbl = a4->lpVtbl;
  v22 = 0LL;
  v12 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))lpVtbl->EnumElements)(
          a4,
          0LL,
          0LL,
          0LL,
          &v22);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v22 + 24LL))(
              v22,
              1LL,
              &pszMore,
              &v21);
      if ( v12 >= 0 )
      {
        while ( v21 )
        {
          if ( pszMore.type == 1 )
          {
            v17[0] = 0LL;
            v18 = pszMore;
            v14 = CCDBurn::_CreateDirInJolietImage(v13, a2, a3, &v18, v17);
            v12 = v14;
            if ( v14 < 0 )
            {
              if ( v14 == -1062555360 )
                *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
              else
                *((_QWORD *)this + 94) = 0LL;
            }
            else
            {
              OpenStorage = a4->lpVtbl->OpenStorage;
              v23[0] = 0LL;
              v12 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))OpenStorage)(
                      a4,
                      pszMore.pwcsName,
                      0LL,
                      0LL,
                      0LL,
                      0,
                      v23);
              if ( v12 >= 0 )
              {
                v12 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
                if ( v12 >= 0 )
                  v12 = CCDBurn::_AddStorageToJolietImage(this, a2, v17[0], v23[0], pszPathOut, a6 + 1);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v23);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v17);
          }
          else if ( pszMore.type == 2 )
          {
            if ( !a6
              && CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
              && (int)CCDBurn::_GetStagingAreaLocalizedResource(pszPathOut, v16) >= 0
              && (unsigned int)GetShellClassInfo(pszPathIn)
              && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
            {
              v12 = 0;
            }
            else
            {
              v19 = pszMore;
              v12 = CCDBurn::_AddStreamToJolietImage(this, a2, a3, a4, &v19, pszPathIn);
            }
          }
          CoTaskMemFree(pszMore.pwcsName);
          if ( *((_DWORD *)this + 178) )
          {
            v12 = -2147023673;
            goto LABEL_31;
          }
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v22 + 24LL))(
                    v22,
                    1LL,
                    &pszMore,
                    &v21);
            if ( v12 >= 0 )
              continue;
          }
          goto LABEL_31;
        }
        v12 = 0;
      }
    }
  }
LABEL_31:
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v12;
}
