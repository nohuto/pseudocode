/*
 * XREFs of GetLocationCollectionFromItem @ 0x180460E3C
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18045C7FC (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     LibraryAddLocation @ 0x1804619C0 (LibraryAddLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180180880 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801E7948 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetLocationCollectionFromItem(struct IShellItem *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  struct IShellItem *v7; // rcx
  HRESULT v8; // eax
  struct IShellItem *v10; // [rsp+30h] [rbp-30h] BYREF
  struct ILocationDescription *v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellItem **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v13);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance(
           0LL,
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))v13->lpVtbl[1].GetDisplayName)(v13, &v14);
      if ( v5 >= 0 )
      {
        do
        {
          if ( v6 >= v14 )
            break;
          v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct ILocationDescription **))v13->lpVtbl[1].GetAttributes)(
                 v13,
                 v6,
                 &v11);
          if ( v5 >= 0 )
          {
            if ( IsAccessibleLibraryLocation(v11) )
            {
              v5 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 112LL))(
                     v11,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v10);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v10);
                ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
              }
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ++v6;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v7 = v13;
    goto LABEL_17;
  }
  if ( (int)GetRealLocation(a1, &v10) >= 0 )
  {
    v8 = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3);
    v7 = v10;
    v5 = v8;
LABEL_17:
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
