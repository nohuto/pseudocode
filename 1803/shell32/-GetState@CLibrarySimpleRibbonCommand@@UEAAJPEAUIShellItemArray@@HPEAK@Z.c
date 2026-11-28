/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180452860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800194AC (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009D9B0 (ShouldNavPaneShowAllFolders.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1801F0E50 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x180453B4C (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180453BF4 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x180453E78 (s_LSCTToFolderType.c)
 *     CanIncludeInLibrary @ 0x1804609E0 (CanIncludeInLibrary.c)
 *     IsInUsersLibrariesFolder @ 0x18046135C (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x1804621F8 (ShouldAllowLibraryEditing.c)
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
  struct IShellItem *v11; // rdi
  int v13; // r8d
  bool v14; // sf
  int v15; // eax
  struct IShellItem *v16; // rcx
  __int64 v17; // rax
  BOOL v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v25; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v20 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v20);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_5;
  v11 = v20;
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  *((_QWORD *)this + 3) = v11;
  ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->AddRef)(v11);
  if ( *((_DWORD *)this + 4) != 7 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v20) )
      goto LABEL_5;
    v14 = (int)GetKnownFolderId(v20, &v25, v13) < 0;
    v15 = *((_DWORD *)this + 4);
    switch ( v15 )
    {
      case 0:
        goto LABEL_4;
      case 1:
        v18 = !v14;
        break;
      case 2:
        v18 = v14;
        break;
      case 3:
        if ( (unsigned int)IsInUsersLibrariesFolder(v20) )
        {
          if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
          {
            ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v20, v19);
            if ( ShellItemBasedOnSelectionModel >= 0 )
              *a4 = v19[0] != 0 ? 8 : 0;
          }
        }
        goto LABEL_5;
      default:
        if ( v15 > 3 )
        {
          if ( v15 <= 5 )
          {
            v21 = 0LL;
            if ( (int)SHLoadLibraryFromItem((__int64)v20, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0 )
            {
              v23[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v21 + 56LL))(
                     v21,
                     3LL,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     v23) >= 0
                && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23[0] + 24LL))(v23[0], &v22) >= 0 )
              {
                LOBYTE(v9) = v22 <= 1;
                *a4 = v9;
              }
              ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v23);
            }
            goto LABEL_26;
          }
          if ( v15 == 6 )
            goto LABEL_4;
        }
        v16 = v20;
        *a4 = 0;
        v21 = 0LL;
        if ( (int)SHLoadLibraryFromItem((__int64)v16, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 104LL))(v21, v23) >= 0
          && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v24) >= 0 )
        {
          v17 = v23[0] - v24[0];
          if ( v23[0] == v24[0] )
            v17 = v23[1] - v24[1];
          if ( !v17 )
            *a4 |= 8u;
        }
LABEL_26:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
        goto LABEL_5;
    }
    *a4 = v18;
    goto LABEL_5;
  }
  if ( (unsigned int)CanIncludeInLibrary(v20) )
LABEL_4:
    *a4 = 0;
LABEL_5:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
