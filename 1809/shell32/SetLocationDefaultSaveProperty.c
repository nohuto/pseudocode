/*
 * XREFs of SetLocationDefaultSaveProperty @ 0x1804D6014
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x1804D5EA8 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804213E0 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 */

__int64 __fastcall SetLocationDefaultSaveProperty(int a1, struct ILibraryDescription *a2, __int64 a3)
{
  int v6; // ebx
  const PROPERTYKEY *DefaultSaveLocationPropertyKey; // rax
  _WORD v9[12]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a3 + 176LL))(
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v6 >= 0 )
  {
    v9[0] = 11;
    v9[4] = -1;
    DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(a1, a2);
    v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _WORD *))(*(_QWORD *)v10 + 48LL))(
           v10,
           DefaultSaveLocationPropertyKey,
           v9);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
  return (unsigned int)v6;
}
