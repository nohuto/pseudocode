/*
 * XREFs of GetSearchOnlyPropFromLibrary @ 0x180461080
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804601DC (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A5F04 (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     IPropertyStore_GetBool @ 0x180479C3C (IPropertyStore_GetBool.c)
 */

__int64 __fastcall GetSearchOnlyPropFromLibrary(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  int v4; // edi
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  struct ILocationDescription *v8; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-10h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(*a1 + 96))(
         a1,
         32LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) < 0 )
    goto LABEL_5;
  IPropertyStore_GetBool(v7, &PKEY_IsSearchOnlyItem, &v9);
  if ( v9 )
    v1 = 3;
  (*(void (**)(void))(*(_QWORD *)v7 + 16LL))();
  if ( v1 == 1 )
  {
LABEL_5:
    v3 = *a1;
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v3 + 104))(a1, &v9) >= 0 && v9 )
    {
      v4 = 0;
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(*a1 + 112))(a1, i, &v8) >= 0 )
        {
          if ( (unsigned int)IsSearchOnlyLocation(v8) )
            ++v4;
          (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      if ( v4 == v9 )
        return 3;
      else
        return (unsigned int)(v4 != 0) + 1;
    }
  }
  return v1;
}
