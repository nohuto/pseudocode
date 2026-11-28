/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C89DC
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C86E0 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ShouldAllowLibraryEditing @ 0x18002430C (ShouldAllowLibraryEditing.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180024A6C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C7DE0 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x1804C8D7C (s_CreateCIncludeInLibraryCommand.c)
 */

__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  unsigned int v1; // edi
  int Title; // ebx
  HDPA v4; // rax
  char v5; // r12
  unsigned int v6; // r15d
  unsigned int v7; // r13d
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  bool v11; // di
  struct _DPA *v12; // rcx
  unsigned int v13; // eax
  char *Ptr; // rax
  int inserted; // eax
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+60h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v4 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 2) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
    ppv = 0LL;
    Title = SHGetKnownFolderItem(
              &FOLDERID_UsersLibraries,
              KF_FLAG_DEFAULT,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &ppv);
    if ( Title >= 0 )
    {
      v21 = 0LL;
      Title = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                &BHID_EnumItems,
                &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                &v21);
      if ( Title >= 0 )
      {
        v5 = 0;
        v6 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v7 = v6;
            if ( v5 )
              goto LABEL_44;
            v20 = 0LL;
            v8 = 0LL;
            v17 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v21 + 24LL))(
                   v21,
                   1LL,
                   &v20);
            Title = v9;
            if ( !v9 )
              break;
            if ( v9 != 1 )
              goto LABEL_22;
            Title = s_CreateCIncludeInLibraryCommand(0LL, &v17);
            if ( Title >= 0 )
            {
              v5 = 1;
LABEL_21:
              v8 = v17;
LABEL_22:
              if ( Title >= 0 && v8 )
              {
                if ( v5 )
                {
                  Title = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, (void *)v8) != -1 )
                    Title = 0;
                }
                else
                {
                  Title = CIncludeInLibraryCommand::GetTitle(
                            (CIncludeInLibraryCommand *)(v8 + 16),
                            0LL,
                            (unsigned __int16 **)&lpString1);
                  if ( Title >= 0 )
                  {
                    while ( 1 )
                    {
                      v12 = (struct _DPA *)*((_QWORD *)this + 2);
                      v13 = v12 ? *(_DWORD *)v12 : 0;
                      if ( v1 >= v13 )
                        break;
                      Ptr = (char *)g_pfn_DPA_GetPtr(v12, v1);
                      Title = CIncludeInLibraryCommand::GetTitle(
                                (CIncludeInLibraryCommand *)(Ptr + 16),
                                0LL,
                                (unsigned __int16 **)&lpString2);
                      if ( Title < 0 )
                      {
                        v1 = 0;
                        goto LABEL_38;
                      }
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
                        v12 = (struct _DPA *)*((_QWORD *)this + 2);
                        break;
                      }
                      ++v1;
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    inserted = DPA_InsertPtr(v12, v1, (void *)v8);
                    Title = -2147024882;
                    v1 = 0;
                    if ( inserted != -1 )
                      Title = 0;
LABEL_38:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
            }
LABEL_43:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
            if ( Title < 0 )
              goto LABEL_44;
          }
          v11 = (int)GetKnownFolderId(v20, &v23, v10) >= 0;
          if ( !(unsigned int)ShouldAllowLibraryEditing(v20) )
            goto LABEL_42;
          if ( v11 || v6 < 0x2D )
            break;
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
          v1 = 0;
        }
        Title = s_CreateCIncludeInLibraryCommand(v20, &v17);
        if ( Title >= 0 )
        {
          ++v6;
          if ( v11 )
            v6 = v7;
          v1 = 0;
          goto LABEL_21;
        }
LABEL_42:
        v1 = 0;
        goto LABEL_43;
      }
LABEL_44:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    return (unsigned int)Title;
  }
  return 0;
}
