/*
 * XREFs of ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x1802A8724
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x1802A717C (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1802975B4 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x1802A7560 (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1802A75B8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     BindCtx_SetMode_2 @ 0x1802A775C (BindCtx_SetMode_2.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x1802A7F18 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z @ 0x1802A7FAC (-IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSimpleItemResources::RuntimeClassInitialize(
        CSimpleItemResources *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4)
{
  struct IShellItem **v7; // r14
  const struct _tagpropertykey *v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *); // rbx
  LPVOID pv[10]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp-80h] BYREF
  LPBC v17; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v18[4]; // [rsp+90h] [rbp-70h] BYREF
  struct _WIN32_FIND_DATAW v19; // [rsp+A0h] [rbp-60h] BYREF

  v7 = (struct IShellItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 2, (__int64)a2);
  Microsoft::WRL::ComPtr<IBindCtx>::operator=((__int64 *)this + 3, (__int64)a3);
  if ( (unsigned int)IShellItem_GetFindData(*v7, &v19) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, _DWORD *))(*v7)->lpVtbl->GetAttributes)(
           *v7,
           0x20000000LL,
           v18) >= 0
      && (v18[0] & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 8) = 16;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
    if ( (int)BindCtx_SetMode_2(0LL, 0, &v17) >= 0 )
    {
      memset_0(pv, 0, sizeof(pv));
      v16 = 0LL;
      if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
      {
        v9 = *((_QWORD *)this + 2);
        v10 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *))(*(_QWORD *)v9 + 24LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        v11 = v10(v9, v17, &BHID_Storage, &GUID_0000000b_0000_0000_c000_000000000046, &v16);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 136LL))(v16, pv, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      }
      else
      {
        v12 = *((_QWORD *)this + 2);
        v13 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *))(*(_QWORD *)v12 + 24LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
        v11 = v13(v12, v17, &BHID_Stream, &GUID_0000000c_0000_0000_c000_000000000046, &v16);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 96LL))(v16, pv, 0LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
      }
      if ( v11 >= 0 )
      {
        *((LPVOID *)this + 6) = pv[4];
        *((LPVOID *)this + 7) = pv[3];
        *((LPVOID *)this + 8) = pv[5];
        CoTaskMemFree(pv[0]);
      }
    }
    IShellItem_GetUInt64(*v7, v8, (unsigned __int64 *)this + 5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    *((_DWORD *)this + 8) = v19.dwFileAttributes;
    v16 = __PAIR64__(v19.nFileSizeHigh, v19.nFileSizeLow);
    *((_QWORD *)this + 5) = __PAIR64__(v19.nFileSizeHigh, v19.nFileSizeLow);
    *((_QWORD *)this + 6) = v19.ftCreationTime;
    *((_QWORD *)this + 7) = v19.ftLastWriteTime;
    *((_QWORD *)this + 8) = v19.ftLastAccessTime;
  }
  if ( a4 )
    IShellItem_GetZone(*v7, a4, (unsigned int *)this + 18);
  return 0LL;
}
