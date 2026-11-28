/*
 * XREFs of sub_1804AC020 @ 0x1804AC020
 * Callers:
 *     sub_1804A9F50 @ 0x1804A9F50 (sub_1804A9F50.c)
 *     sub_1804AA6D0 @ 0x1804AA6D0 (sub_1804AA6D0.c)
 *     sub_1804AAAB0 @ 0x1804AAAB0 (sub_1804AAAB0.c)
 *     sub_1804AB500 @ 0x1804AB500 (sub_1804AB500.c)
 *     sub_1804ABF74 @ 0x1804ABF74 (sub_1804ABF74.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 *     sub_1804AC0F4 @ 0x1804AC0F4 (sub_1804AC0F4.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1804AA978 @ 0x1804AA978 (sub_1804AA978.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 */

__int64 __fastcall sub_1804AC020(__int64 a1, __int64 a2, const PROPERTYKEY *a3, __int64 a4)
{
  const SERIALIZEDPROPSTORAGE *v8; // rax
  PROPVARIANT *v9; // r9
  HRESULT v10; // r10d
  DWORD cb[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = (const SERIALIZEDPROPSTORAGE *)sub_1804AA978(a2, (__int64)cb, (__int64)a3, a4);
  if ( v8 )
  {
    v10 = PSGetPropertyFromPropertyStorage(v8, cb[0], a3, v9);
    if ( v10 >= 0 && !*(_WORD *)a4 )
      v10 = -2147023288;
  }
  if ( v10 < 0 || !*(_WORD *)a4 )
  {
    if ( (unsigned int)sub_18007C2F8((__int64)&qword_180610870, (__int64)a3) )
      return (unsigned int)sub_1804AC020(a1, a2, &rpkey, a4);
  }
  return (unsigned int)v10;
}
