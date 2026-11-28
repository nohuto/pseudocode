/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180100F74
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180105B2C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180100DF4 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  BOOL v1; // ebx
  int v2; // eax
  unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  GUID pguid; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v12; // [rsp+58h] [rbp-18h] BYREF

  v10 = -2LL;
  v1 = 0;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v8) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
           v8,
           L"MachineGUID",
           &propvar);
    if ( v2 >= 0 )
    {
      if ( !propvar.vt )
        v2 = -2147023728;
      if ( v2 >= 0 )
      {
        if ( PropVariantToGUID(&propvar, &pguid) >= 0
          && (*(_QWORD *)&pguid.Data1 != *(_QWORD *)&GUID_NULL.Data1
           || *(_QWORD *)pguid.Data4 != *(_QWORD *)GUID_NULL.Data4)
          && (int)SHGetMachineGUID(&v12, v3, v4) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v12.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v12.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v12.Data4;
          v1 = v5 != 0;
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return !v1;
}
