/*
 * XREFs of ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x18013579C
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180136660 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::g_IsValidForLibrary(LPCITEMIDLIST pidl, struct _ITEMIDLIST *a2)
{
  char v2; // di
  int v3; // ebx
  IShellItem *v4; // rcx
  IShellItem *v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v8[16]; // [rsp+48h] [rbp-20h] BYREF

  v7[1] = -2LL;
  v2 = 0;
  v6 = 0LL;
  if ( SHCreateShellItem(0LL, 0LL, pidl, &v6) >= 0 )
  {
    if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, _QWORD *))v6->lpVtbl->BindToHandler)(
           v6,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           v7) < 0
      || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v7[0] + 40LL))(
                 v7[0],
                 2168913922LL,
                 L"LibraryDescriptionHandler",
                 v8),
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]),
          v3 < 0) )
    {
      v2 = 1;
    }
  }
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    ((void (__fastcall *)(IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
