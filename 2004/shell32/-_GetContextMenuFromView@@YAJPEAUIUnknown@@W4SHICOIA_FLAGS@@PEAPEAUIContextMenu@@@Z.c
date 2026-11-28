/*
 * XREFs of ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x180261E6C
 * Callers:
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x18025FE2C (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180037CD8 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetItemFromObject @ 0x1800BE060 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetContextMenuFromView(struct IUnknown *a1, char a2, __int64 a3)
{
  HRESULT CurrentView; // ebx
  __int64 v7; // rdx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CurrentView = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punk);
  if ( CurrentView >= 0 )
  {
    v14 = 0LL;
    if ( (a2 & 0x10) != 0
      && (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14),
          ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
            punk,
            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
            &v14) >= 0)
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 56LL))(v14, 1LL, &v15) >= 0
      && v15 )
    {
      v7 = 2147483649LL;
    }
    else
    {
      v8 = a2 & 0xF;
      if ( !v8 )
      {
        CurrentView = -2147467259;
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        CurrentView = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( CurrentView >= 0 )
          CurrentView = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a3);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        goto LABEL_19;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          CurrentView = -2147024809;
LABEL_19:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
          goto LABEL_20;
        }
        v7 = 0LL;
      }
      else
      {
        v7 = 2147483650LL;
      }
    }
    CurrentView = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, __int64))punk->lpVtbl[5].QueryInterface)(
                    punk,
                    v7,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    a3);
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)CurrentView;
}
