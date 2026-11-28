/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804EF3BC
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804EF090 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ShouldAllowLibraryEditing @ 0x180003060 (ShouldAllowLibraryEditing.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18002C298 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804EE710 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x1804EF784 (s_CreateCIncludeInLibraryCommand.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  int Title; // ebx
  HDPA v3; // rax
  char v4; // r12
  unsigned int v5; // r15d
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  bool v10; // di
  unsigned int i; // esi
  struct _DPA *v12; // rcx
  unsigned int v13; // eax
  char *Ptr; // rax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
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
      v20 = 0LL;
      Title = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                &BHID_EnumItems,
                &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                &v20);
      if ( Title >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v6 = v5;
            if ( v4 )
              goto LABEL_41;
            v19 = 0LL;
            v7 = 0LL;
            v16 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   1LL,
                   &v19);
            Title = v8;
            if ( !v8 )
              break;
            if ( v8 != 1 )
              goto LABEL_22;
            Title = s_CreateCIncludeInLibraryCommand(0LL, &v16);
            if ( Title >= 0 )
            {
              v4 = 1;
LABEL_21:
              v7 = v16;
LABEL_22:
              if ( Title >= 0 && v7 )
              {
                if ( v4 )
                {
                  Title = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, (void *)v7) != -1 )
                    Title = 0;
                }
                else
                {
                  Title = CIncludeInLibraryCommand::GetTitle(
                            (CIncludeInLibraryCommand *)(v7 + 16),
                            0LL,
                            (unsigned __int16 **)&lpString1);
                  if ( Title >= 0 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      v12 = (struct _DPA *)*((_QWORD *)this + 2);
                      v13 = v12 ? *(_DWORD *)v12 : 0;
                      if ( i >= v13 )
                        break;
                      Ptr = (char *)g_pfn_DPA_GetPtr(v12, i);
                      Title = CIncludeInLibraryCommand::GetTitle(
                                (CIncludeInLibraryCommand *)(Ptr + 16),
                                0LL,
                                (unsigned __int16 **)&lpString2);
                      if ( Title < 0 )
                        goto LABEL_37;
                      if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                      {
                        CoTaskMemFree((LPVOID)lpString2);
                        v12 = (struct _DPA *)*((_QWORD *)this + 2);
                        break;
                      }
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                    Title = -2147024882;
                    if ( DPA_InsertPtr(v12, i, (void *)v7) != -1 )
                      Title = 0;
LABEL_37:
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
              }
            }
LABEL_40:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
            if ( Title < 0 )
              goto LABEL_41;
          }
          v10 = (int)GetKnownFolderId(v19, &v22, v9) >= 0;
          if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
            goto LABEL_40;
          if ( v10 || v5 < 0x2D )
          {
            Title = s_CreateCIncludeInLibraryCommand(v19, &v16);
            if ( Title >= 0 )
            {
              ++v5;
              if ( v10 )
                v5 = v6;
              goto LABEL_21;
            }
            goto LABEL_40;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
        }
      }
LABEL_41:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    return (unsigned int)Title;
  }
  return 0;
}
