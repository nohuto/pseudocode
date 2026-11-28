/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x1C0067B20
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x1C0022F8C (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x1C0023010 (ExpressQueryPasid.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rdi
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  char v8; // [rsp+20h] [rbp-10h] BYREF
  char v9[3]; // [rsp+21h] [rbp-Fh] BYREF
  _WORD v10[6]; // [rsp+24h] [rbp-Ch] BYREF
  char v11; // [rsp+68h] [rbp+38h] BYREF
  char v12; // [rsp+70h] [rbp+40h] BYREF
  char v13; // [rsp+78h] [rbp+48h] BYREF

  v13 = 0;
  v12 = 0;
  v10[0] = 0;
  v11 = 0;
  v9[0] = 0;
  v8 = 0;
  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 200LL);
  *a2 = 0;
  if ( v4[138] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v4, v10, &v11, &v12);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    if ( v11 )
      a2[1] |= 0x80u;
    v6 = a2[1];
    if ( v12 )
      v6 |= 0x100u;
    a2[1] = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(v10[0] << 9)) & 0x3E00;
  }
  if ( v4[140] )
    *a2 |= 2u;
  if ( v4[139] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v4, v9, &v13, &v8);
    if ( (int)result < 0 )
      goto LABEL_5;
    if ( v13 )
      a2[1] |= 0x20u;
    v7 = a2[1];
    if ( v8 )
      v7 |= 0x40u;
    a2[1] = v7 ^ ((unsigned __int8)v7 ^ v9[0]) & 0x1F;
  }
  *(_DWORD *)(a1 + 12) = *a2;
  result = 0LL;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
