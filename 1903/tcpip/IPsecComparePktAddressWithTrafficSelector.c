/*
 * XREFs of IPsecComparePktAddressWithTrafficSelector @ 0x1C019F8F4
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelector @ 0x1C019F874 (IPsecComparePkt5TupleWithTrafficSelector.c)
 * Callees:
 *     IPsecCompareV6Address @ 0x1C019F988 (IPsecCompareV6Address.c)
 */

__int64 __fastcall IPsecComparePktAddressWithTrafficSelector(_DWORD *a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // r10d
  __int64 v6; // rax
  unsigned __int32 v7; // ecx
  __int64 v8; // r8
  char *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r11

  v4 = 0;
  v6 = 4LL;
  if ( *a1 == 4 )
  {
    if ( a4 )
    {
      if ( !a2 )
      {
LABEL_4:
        v7 = a1[1];
LABEL_5:
        if ( v7 < _byteswap_ulong(*(_DWORD *)(a3 + 12)) || v7 > _byteswap_ulong(*(_DWORD *)(a3 + 28)) )
          return v4;
        return 1;
      }
    }
    else if ( a2 )
    {
      goto LABEL_4;
    }
    v7 = a1[2];
    goto LABEL_5;
  }
  v8 = 20LL;
  if ( a4 )
  {
    if ( a2 )
      v6 = 20LL;
  }
  else
  {
    if ( a2 )
      v8 = 4LL;
    v6 = v8;
  }
  v9 = (char *)a1 + v6;
  if ( (IPsecCompareV6Address((char *)a1 + v6, a3 + 12, v8) & 0x80u) == 0LL
    && (char)IPsecCompareV6Address(v9, v11 + 28, v10) <= 0 )
  {
    return 1;
  }
  return v4;
}
