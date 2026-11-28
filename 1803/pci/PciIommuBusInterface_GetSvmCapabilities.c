/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x1C0054880
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x1C001AE24 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C001AE98 (ExpressQueryPasid.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rdi
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  char v8; // [rsp+58h] [rbp+38h] BYREF
  char v9; // [rsp+60h] [rbp+40h] BYREF
  __int16 v10; // [rsp+68h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 136LL);
  *a2 = 0;
  if ( v4[101] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v4, &v10, &v8, &v9);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    if ( v8 )
      a2[1] |= 0x80u;
    v6 = a2[1];
    if ( v9 )
    {
      v6 |= 0x100u;
      a2[1] = v6;
    }
    a2[1] = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(v10 << 9)) & 0x3E00;
  }
  if ( v4[103] )
    *a2 |= 2u;
  if ( v4[102] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v4, (char *)&v10, &v8, &v9);
    if ( (int)result < 0 )
      goto LABEL_5;
    if ( v8 )
      a2[1] |= 0x20u;
    v7 = a2[1];
    if ( v9 )
    {
      v7 |= 0x40u;
      a2[1] = v7;
    }
    a2[1] = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)v10) & 0x1F;
  }
  *(_DWORD *)(a1 + 12) = *a2;
  result = 0LL;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
