/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180015430
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemBasedOnSelectionModel @ 0x1800154BC (s_GetShellItemBasedOnSelectionModel.c)
 *     CanIncludeInLibrary @ 0x180018E3C (CanIncludeInLibrary.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18001A3D0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18001F1C4 (ShouldAllowLibraryEditing.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800BFA40 (ShouldNavPaneShowAllFolders.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x18023F5E4 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x1804C8870 (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x1804C8A78 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x1804D6378 (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdx
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v13; // rdi
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // eax
  struct IShellItem *v17; // rcx
  __int64 v18; // rax
  _BYTE v19[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v25; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v20 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v20);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v13 = v20;
    SafeRelease<IUpdatableItemSet>((char *)this + 24, v10);
    *((_QWORD *)this + 3) = v13;
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->AddRef)(v13);
    if ( *((_DWORD *)this + 4) == 7 )
    {
      if ( !(unsigned int)CanIncludeInLibrary(v20) )
        goto LABEL_2;
LABEL_5:
      *a4 = 0;
      goto LABEL_2;
    }
    if ( !(unsigned int)ShouldAllowLibraryEditing(v20) )
      goto LABEL_2;
    if ( GetKnownFolderId(v20, &v25) < 0 )
    {
      v14 = 0;
      v15 = 1LL;
    }
    else
    {
      v14 = 1;
      v15 = 0LL;
    }
    v16 = *((_DWORD *)this + 4);
    if ( !v16 )
      goto LABEL_5;
    if ( v16 != 1 )
    {
      if ( v16 == 2 )
      {
        *a4 = v15;
        goto LABEL_2;
      }
      if ( v16 != 3 )
      {
        if ( v16 > 3 )
        {
          if ( v16 <= 5 )
          {
            v21 = 0LL;
            if ( (int)SHLoadLibraryFromItem(v20, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0 )
            {
              v23[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v21 + 56LL))(
                     v21,
                     3LL,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     v23) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v23[0] + 24LL))(v23[0], &v22) >= 0 )
              {
                LOBYTE(v9) = v22 <= 1;
                *a4 = v9;
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v23);
            }
            goto LABEL_24;
          }
          if ( v16 == 6 )
            goto LABEL_5;
        }
        v17 = v20;
        *a4 = 0;
        v21 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v17, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 104LL))(v21, v23) >= 0
          && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v24) >= 0 )
        {
          v18 = v23[0] - v24[0];
          if ( v23[0] == v24[0] )
            v18 = v23[1] - v24[1];
          if ( !v18 )
            *a4 |= 8u;
        }
LABEL_24:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
        goto LABEL_2;
      }
      if ( !(unsigned int)IsInUsersLibrariesFolder(v20, v15) )
        goto LABEL_2;
      if ( (unsigned int)ShouldNavPaneShowAllFolders() )
        goto LABEL_2;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v20, v19);
      if ( ShellItemBasedOnSelectionModel < 0 )
        goto LABEL_2;
      v14 = v19[0] != 0 ? 8 : 0;
    }
    *a4 = v14;
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
