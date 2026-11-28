/*
 * XREFs of ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18022BD50
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x18022AA10 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 * Callees:
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x180067310 (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18021CB04 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x18022ADA8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     BindCtx_SetMode_1 @ 0x18022AECC (BindCtx_SetMode_1.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18022B600 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z @ 0x18022B68C (-IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z.c)
 */

__int64 __fastcall CSimpleItemResources::RuntimeClassInitialize(
        CSimpleItemResources *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4)
{
  struct IShellItem **v4; // rsi
  const struct _tagpropertykey *v8; // rdx
  __int64 v9; // rbx
  int v10; // ebx
  void *v11; // rcx
  LPVOID pv[10]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp-80h] BYREF
  LPBC v15; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v16[4]; // [rsp+90h] [rbp-70h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+A0h] [rbp-60h] BYREF

  v4 = (struct IShellItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 2, (__int64)a2);
  Microsoft::WRL::ComPtr<IBindCtx>::operator=((__int64 *)this + 3, (__int64)a3);
  if ( (unsigned int)IShellItem_GetFindData(*v4, &v17) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, _DWORD *))(*v4)->lpVtbl->GetAttributes)(
           *v4,
           0x20000000LL,
           v16) >= 0
      && (v16[0] & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 8) = 16;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
    if ( (int)BindCtx_SetMode_1(0LL, 0, &v15) >= 0 )
    {
      memset_0(pv, 0, sizeof(pv));
      v14 = 0LL;
      v9 = *((_QWORD *)this + 2);
      if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        v10 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *))(*(_QWORD *)v9 + 24LL))(
                v9,
                v15,
                &BHID_Storage,
                &GUID_0000000b_0000_0000_c000_000000000046,
                &v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, pv, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      }
      else
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
        v10 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, unsigned __int64 *))(*(_QWORD *)v9 + 24LL))(
                v9,
                v15,
                &BHID_Stream,
                &GUID_0000000c_0000_0000_c000_000000000046,
                &v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(unsigned __int64, LPVOID *, _QWORD))(*(_QWORD *)v14 + 96LL))(v14, pv, 0LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
      }
      if ( v10 >= 0 )
      {
        v11 = pv[0];
        *((LPVOID *)this + 6) = pv[4];
        *((LPVOID *)this + 7) = pv[3];
        *((LPVOID *)this + 8) = pv[5];
        CoTaskMemFree(v11);
      }
    }
    IShellItem_GetUInt64(*v4, v8, (unsigned __int64 *)this + 5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    *((_DWORD *)this + 8) = v17.dwFileAttributes;
    v14 = __PAIR64__(v17.nFileSizeHigh, v17.nFileSizeLow);
    *((_QWORD *)this + 5) = __PAIR64__(v17.nFileSizeHigh, v17.nFileSizeLow);
    *((_QWORD *)this + 6) = v17.ftCreationTime;
    *((_QWORD *)this + 7) = v17.ftLastWriteTime;
    *((_QWORD *)this + 8) = v17.ftLastAccessTime;
  }
  if ( a4 )
    IShellItem_GetZone(*v4, a4, (unsigned int *)this + 18);
  return 0LL;
}
