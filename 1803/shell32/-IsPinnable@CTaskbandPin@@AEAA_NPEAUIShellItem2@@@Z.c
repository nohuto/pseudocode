/*
 * XREFs of ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x1803102FC
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180311490 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180310CE8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

char __fastcall CTaskbandPin::IsPinnable(CTaskbandPin *this, struct IShellItem2 *a2)
{
  char v3; // di
  bool v4; // bl
  unsigned int EffectivePackageStatusForUser; // eax
  unsigned int v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  _WORD *v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v3 = 1;
  v4 = 1;
  if ( ((int (__fastcall *)(struct IShellItem2 *, void *, int *))a2->lpVtbl->GetUInt32)(
         a2,
         &PKEY_Launcher_AppState,
         &v8) >= 0 )
  {
    v4 = 0;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        v10 = -1LL;
        v11 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))a2->lpVtbl->GetString)(
               a2,
               &PKEY_AppUserModel_PackageFullName,
               &v9) >= 0 )
        {
          if ( !v9 || !*v9 )
            v3 = 0;
          if ( v3 )
          {
            v7 = 0;
            EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, v9, &v7);
            if ( EffectivePackageStatusForUser )
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                (void *)0x3BA,
                (unsigned int)"shell\\shell32\\taskbandpin.cpp",
                (const char *)EffectivePackageStatusForUser,
                v7);
            else
              v4 = (v7 & 0x33BF) == 0;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
