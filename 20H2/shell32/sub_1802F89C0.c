/*
 * XREFs of sub_1802F89C0 @ 0x1802F89C0
 * Callers:
 *     sub_1802F81F0 @ 0x1802F81F0 (sub_1802F81F0.c)
 *     sub_1802F9EEC @ 0x1802F9EEC (sub_1802F9EEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F8A7C @ 0x1802F8A7C (sub_1802F8A7C.c)
 */

__int64 __fastcall sub_1802F89C0(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  const SERIALIZEDPROPSTORAGE *v5; // rax
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  v5 = (const SERIALIZEDPROPSTORAGE *)sub_1802F8A7C(a1, &cb);
  if ( v5 )
  {
    v4 = PSGetPropertyFromPropertyStorage(v5, cb, v6, &ppropvar);
    if ( v4 >= 0 && !ppropvar.vt )
      v4 = -2147023288;
  }
  if ( v4 >= 0 )
  {
    v4 = PropVariantToVariant(&ppropvar, a3);
    PropVariantClear(&ppropvar);
  }
  return (unsigned int)v4;
}
