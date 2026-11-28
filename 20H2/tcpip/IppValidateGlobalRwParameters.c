/*
 * XREFs of IppValidateGlobalRwParameters @ 0x1C014ECEC
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C014E140 (IppInitializeProtocolSettings.c)
 *     IppValidateSetAllGlobalParameters @ 0x1C014EED0 (IppValidateSetAllGlobalParameters.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C007BDA0 (Ipv4AddressType.c)
 */

__int64 __fastcall IppValidateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v3; // edx
  int v4; // r8d
  int v5; // edx
  unsigned int v6; // r9d
  int v7; // r10d
  unsigned int v8; // edx
  int v9; // r11d
  int v10; // r10d
  int v11; // eax
  int v12; // eax
  int v14; // edx
  char v15; // al
  unsigned int v16; // eax

  if ( *(_DWORD *)a2 != -1 && (char *)a1 == Ipv4Global && *(_DWORD *)a2 )
    return 3221225485LL;
  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 == -1 )
  {
    v4 = *(_DWORD *)(a1 + 19796);
  }
  else
  {
    v4 = 2 * v3;
    if ( (unsigned int)(2 * v3) >> 1 != v3 )
      v4 = -1;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 == -1 )
  {
    v6 = *(_DWORD *)(a1 + 19780);
  }
  else
  {
    v6 = 2 * v5;
    if ( (unsigned int)(2 * v5) >> 1 != v5 )
      v6 = -1;
  }
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 == -1 )
  {
    v8 = *(_DWORD *)(a1 + 19784);
  }
  else
  {
    v8 = 2 * v7;
    if ( (unsigned int)(2 * v7) >> 1 != v7 )
      v8 = -1;
  }
  v9 = *(_DWORD *)(a2 + 20);
  if ( v9 == -1 )
  {
    v10 = *(_DWORD *)(a1 + 19792);
  }
  else
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
      v10 = -1;
  }
  if ( v8 > v6 )
    return 3221225485LL;
  if ( v10 + v4 >= v8 )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 256) <= 0xFFFFFEFE )
    return 3221225485LL;
  v11 = *(_DWORD *)(a2 + 120);
  if ( v11 != -1 && ((char *)a1 == Ipv6Global || (unsigned int)(v11 - 352) > 0xE0) )
    return 3221225485LL;
  if ( *(_BYTE *)(a2 + 44) != 0xFF || (unsigned int)(*(_DWORD *)(a2 + 60) - 101) <= 0xFFFFFF99 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a2 + 64);
  if ( v12 != -1 )
  {
    if ( v12 < 0 )
      return 3221225485LL;
    if ( v12 <= 1 )
    {
      if ( (char *)a1 != Ipv4Global )
        return 3221225485LL;
    }
    else if ( v12 != 2 )
    {
      return 3221225485LL;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 88) + 1) > 3 )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 92) + 1) > 3 )
    return 3221225485LL;
  v14 = *(_DWORD *)(a2 + 96);
  if ( v14 != -1 && ((unsigned int)(v14 - 2) > 2 || v14 == 2 && (char *)a1 == Ipv6Global) )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 100) - 4) <= 0xFFFFFFFA
    || (char *)a1 == Ipv4Global
    && (*(_DWORD *)(a2 + 68) != -1 && Ipv4AddressType((const UCHAR *)(a2 + 68)) != NlatUnicast
     || (unsigned int)(*(_DWORD *)(a2 + 84) - 33) <= 0xFFFFFFDD
     || ((*(_BYTE *)(a2 + 128) + 1) & 0xFE) != 0) )
  {
    return 3221225485LL;
  }
  v15 = *(_BYTE *)(a2 + 130);
  if ( v15 != -1 && ((unsigned __int8)(v15 - 1) > 0xFu || KeGetCurrentIrql()) )
    return 3221225485LL;
  v16 = *(_DWORD *)(a2 + 132);
  if ( v16 != -1 && (v16 > 2 || KeGetCurrentIrql()) )
    return 3221225485LL;
  return 0LL;
}
