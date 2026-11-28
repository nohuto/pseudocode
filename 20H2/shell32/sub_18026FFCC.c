/*
 * XREFs of sub_18026FFCC @ 0x18026FFCC
 * Callers:
 *     sub_18026FE60 @ 0x18026FE60 (sub_18026FE60.c)
 *     sub_18026FF00 @ 0x18026FF00 (sub_18026FF00.c)
 *     sub_1802729E0 @ 0x1802729E0 (sub_1802729E0.c)
 * Callees:
 *     sub_180270044 @ 0x180270044 (sub_180270044.c)
 */

__int64 __fastcall sub_18026FFCC(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_180270044(a1, &cb, a3, 2147942487LL);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
