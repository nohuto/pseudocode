/*
 * XREFs of ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804C8BD8
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804C7F70 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804C81B0 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateUsersLibraryFolderSet(struct IUpdatableItemSetCallback *a1, struct IUpdatableItemSet **a2)
{
  HRESULT v4; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+50h] [rbp-48h] BYREF
  void *ppv; // [rsp+70h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-20h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = SHCoCreateInstance(0LL, &CLSID_ShellFolderSet, 0LL, &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl);
    if ( v4 >= 0 )
    {
      memset_0(&v6, 0, sizeof(v6));
      SHGetSetSettings(&v6, 1u, 0);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, struct IUpdatableItemSetCallback *, LPITEMIDLIST, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             ((*(_BYTE *)&v6 & 1) << 7) | 0x20u,
             3LL,
             a1,
             ppidl,
             0LL,
             0LL,
             0LL);
      if ( v4 >= 0 && a2 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUpdatableItemSet **))ppv)(
               ppv,
               &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1,
               a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
