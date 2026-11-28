/*
 * XREFs of sub_1C0042C40 @ 0x1C0042C40
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C0007C90 @ 0x1C0007C90 (sub_1C0007C90.c)
 *     sub_1C000C624 @ 0x1C000C624 (sub_1C000C624.c)
 *     sub_1C000ECF8 @ 0x1C000ECF8 (sub_1C000ECF8.c)
 *     sub_1C001A9CC @ 0x1C001A9CC (sub_1C001A9CC.c)
 */

bool __fastcall sub_1C0042C40(__int64 a1, __int64 a2)
{
  char v2; // al
  bool v5; // di
  unsigned int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  int v10; // ecx
  int v12; // eax

  v2 = *(_BYTE *)(a2 + 48);
  v5 = v2 == 0;
  while ( 1 )
  {
    if ( v2 )
      goto LABEL_8;
    if ( *(_BYTE *)(a2 + 134) )
      break;
    v6 = *(_DWORD *)(a2 + 56);
    if ( (v6 & 0xE0) != 0 || v5 && sub_1C000ECF8(a1, *(_DWORD *)(a2 + 72), v6) )
    {
      v9 = *(_DWORD *)(a2 + 56);
      v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0;
      *(_DWORD *)(a2 + 56) = v10;
      if ( (((unsigned __int8)v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 32)) & 0xE0) & 0xE0) != 0 )
        goto LABEL_8;
      *(_DWORD *)(a2 + 56) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 1)) & 0x1F) & 0x1F) == 0;
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 56) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F) & 0x1F) == 0;
    }
    if ( v8 )
      return 0;
LABEL_8:
    v5 = sub_1C0007C90(a1, *(_DWORD *)(a2 + 72), *(_DWORD *)(a2 + 56));
    if ( v5 )
    {
      if ( *(_BYTE *)(a2 + 48) )
        *(_BYTE *)(a2 + 134) = sub_1C000C624(
                                 a1,
                                 *(_DWORD *)(a2 + 72),
                                 *(_DWORD *)(a2 + 56),
                                 *(_DWORD *)(a2 + 68),
                                 *(_DWORD *)(a2 + 52),
                                 (_BYTE *)(a2 + 122));
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( v5 )
      return v5;
    v2 = 0;
  }
  v12 = sub_1C001A9CC(a1, *(_DWORD *)(a2 + 72), *(_DWORD *)(a2 + 56));
  if ( v12 )
  {
    *(_DWORD *)(a2 + 56) = (32 * (v12 & 7)) | ((unsigned __int8)v12 >> 3);
    goto LABEL_8;
  }
  return 0;
}
