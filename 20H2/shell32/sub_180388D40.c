/*
 * XREFs of sub_180388D40 @ 0x180388D40
 * Callers:
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 *     sub_180388DB8 @ 0x180388DB8 (sub_180388DB8.c)
 * Callees:
 *     sub_180388E48 @ 0x180388E48 (sub_180388E48.c)
 */

__int64 __fastcall sub_180388D40(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_180388E48(a1, &cb, a3, 2147942487LL);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
