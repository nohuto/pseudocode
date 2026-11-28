/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180103E8C
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x1801042A8 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FEE98 (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FF060 (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FF2D4 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180103D08 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **a8)
{
  int v10; // esi
  int v11; // ebx
  __int64 v12; // r12
  int v13; // ebx
  unsigned int v14; // r14d
  int v15; // edi
  int v16; // eax
  __int64 v17; // rcx
  const CHAR *v18; // rdx
  __int64 v19; // r9
  void *v21; // [rsp+30h] [rbp-91h]
  __int64 v22; // [rsp+38h] [rbp-89h] BYREF
  __int64 v23; // [rsp+40h] [rbp-81h] BYREF
  struct ILocationDescription *v24; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-69h] BYREF
  IUnknown **ppunk; // [rsp+60h] [rbp-61h]
  PROPVARIANT pvar; // [rsp+68h] [rbp-59h] BYREF
  PROPERTYKEY v29; // [rsp+88h] [rbp-39h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-19h]
  __int64 v31[2]; // [rsp+B0h] [rbp-11h] BYREF

  v30 = -2LL;
  ppunk = a8;
  v10 = 0;
  *a8 = 0LL;
  v11 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v11 >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a3->lpVtbl->GetAttributes)(
             a3,
             541065216LL,
             &v22) >= 0
        && (v22 & 0x20400000) == 0x20400000 )
      {
        v12 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a3->lpVtbl->BindToHandler)(
               a3,
               0LL,
               &BHID_AssociationArray,
               &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
               &v23) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, __int64 *))(*(_QWORD *)v23 + 40LL))(
                  v23,
                  2168913922LL,
                  L"LibraryDescriptionHandler",
                  v31);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          LOBYTE(v12) = v13 >= 0;
        }
      }
      else
      {
        v12 = 0LL;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, &v22);
      v14 = 0;
      if ( v11 >= 0 )
      {
        do
        {
          if ( v14 >= (unsigned int)v22 )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v14,
                  &v24);
          if ( v11 >= 0 )
          {
            v11 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v24)(
                    v24,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    v31);
            if ( v11 >= 0 )
            {
              v23 = 0LL;
              v15 = 0;
              if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)v24 + 176LL))(
                     v24,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v23) >= 0 )
              {
                pvar.vt = 0;
                v29 = PKEY_IsSearchOnlyItem;
                v16 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
                        v23,
                        &v29,
                        &pvar);
                if ( v16 >= 0 && !pvar.vt )
                  v16 = -2147023728;
                v15 = 0;
                if ( v16 >= 0 && pvar.vt == 11 )
                  LOBYTE(v15) = pvar.iVal == -1;
                PropVariantClear(&pvar);
              }
              v17 = v23;
              if ( v23 )
              {
                v23 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              if ( !(unsigned int)IsProviderLocation(v24) && !v12 )
                v10 = IsUnsupportedLocation(v24, v18);
              if ( IsAccessibleLibraryLocation(v24) && !v15 && !v10 )
                v11 = _AddScopeForLocation(v31[0], (__int64)punk, a3, v19, 80, v21);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
              v10 = 0;
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          ++v14;
        }
        while ( v11 >= 0 );
        if ( v11 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
