/*
 * XREFs of sub_1803B28EC @ 0x1803B28EC
 * Callers:
 *     sub_1803B2270 @ 0x1803B2270 (sub_1803B2270.c)
 *     sub_1803B2560 @ 0x1803B2560 (sub_1803B2560.c)
 *     sub_1803B26B0 @ 0x1803B26B0 (sub_1803B26B0.c)
 *     sub_1803B344C @ 0x1803B344C (sub_1803B344C.c)
 * Callees:
 *     sub_1803B2964 @ 0x1803B2964 (sub_1803B2964.c)
 */

__int64 __fastcall sub_1803B28EC(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r10d
  const PROPERTYKEY *v6; // r11
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_1803B2964(a1, &cb);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
