/*
 * XREFs of SHGetTemporaryPropertyForItem @ 0x1800D1DF0
 * Callers:
 *     sub_1800D1C40 @ 0x1800D1C40 (sub_1800D1C40.c)
 *     sub_1802EB6DC @ 0x1802EB6DC (sub_1802EB6DC.c)
 *     sub_1803B3B20 @ 0x1803B3B20 (sub_1803B3B20.c)
 *     sub_1803B5400 @ 0x1803B5400 (sub_1803B5400.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        PROPVARIANT *ppropvar)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = ((__int64 (__fastcall *)(IShellItem *, const IID *, __int64 *))psi->lpVtbl->QueryInterface)(
         psi,
         &stru_1805F4700,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
           v8,
           4LL,
           &stru_1805F4710,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *const, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
             v7,
             propkey,
             ppropvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
