/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1801C8BD4
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801C8414 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801C03D8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1801CD118 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned __int16 *v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  GUID pguid; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v1 + 176))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v9) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              &v9,
              (__int64)L"MachineGUID",
              &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 && (int)SHGetMachineGUID(&v11, v3, v4) >= 0 )
      {
        v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v11.Data1;
        if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v11.Data1 )
          v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v11.Data4;
        LOBYTE(v2) = v6 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
