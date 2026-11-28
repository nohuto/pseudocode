/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180020B10
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemBasedOnSelectionModel @ 0x180020B9C (s_GetShellItemBasedOnSelectionModel.c)
 *     CanIncludeInLibrary @ 0x1800231F8 (CanIncludeInLibrary.c)
 *     ShouldAllowLibraryEditing @ 0x18002430C (ShouldAllowLibraryEditing.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180024A6C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800B0BC0 (ShouldNavPaneShowAllFolders.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180240024 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x1804C8E20 (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x1804C9028 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x1804D6928 (IsInUsersLibrariesFolder.c)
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
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v12; // rdi
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // eax
  struct IShellItem *v16; // rcx
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v19 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v19);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v12 = v19;
    SafeRelease<IUpdatableItemSet>((char *)this + 24);
    *((_QWORD *)this + 3) = v12;
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->AddRef)(v12);
    if ( *((_DWORD *)this + 4) == 7 )
    {
      if ( !(unsigned int)CanIncludeInLibrary(v19) )
        goto LABEL_2;
LABEL_5:
      *a4 = 0;
      goto LABEL_2;
    }
    if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
      goto LABEL_2;
    if ( GetKnownFolderId(v19, &v24) < 0 )
    {
      v13 = 0;
      v14 = 1LL;
    }
    else
    {
      v13 = 1;
      v14 = 0LL;
    }
    v15 = *((_DWORD *)this + 4);
    if ( !v15 )
      goto LABEL_5;
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        *a4 = v14;
        goto LABEL_2;
      }
      if ( v15 != 3 )
      {
        if ( v15 > 3 )
        {
          if ( v15 <= 5 )
          {
            v20 = 0LL;
            if ( (int)SHLoadLibraryFromItem(v19, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0 )
            {
              v22[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v20 + 56LL))(
                     v20,
                     3LL,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     v22) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v22[0] + 24LL))(v22[0], &v21) >= 0 )
              {
                LOBYTE(v9) = v21 <= 1;
                *a4 = v9;
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v22);
            }
            goto LABEL_24;
          }
          if ( v15 == 6 )
            goto LABEL_5;
        }
        v16 = v19;
        *a4 = 0;
        v20 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v16, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 104LL))(v20, v22) >= 0
          && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v23) >= 0 )
        {
          v17 = v22[0] - v23[0];
          if ( v22[0] == v23[0] )
            v17 = v22[1] - v23[1];
          if ( !v17 )
            *a4 |= 8u;
        }
LABEL_24:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
        goto LABEL_2;
      }
      if ( !(unsigned int)IsInUsersLibrariesFolder(v19, v14) )
        goto LABEL_2;
      if ( (unsigned int)ShouldNavPaneShowAllFolders() )
        goto LABEL_2;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v19, v18);
      if ( ShellItemBasedOnSelectionModel < 0 )
        goto LABEL_2;
      v13 = v18[0] != 0 ? 8 : 0;
    }
    *a4 = v13;
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
