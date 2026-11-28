/*
 * XREFs of AleEndpointContextClassifiableFieldGet @ 0x1C015C86C
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C015D550 (AleProxiedEndpointClassifiableFieldGet.c)
 * Callees:
 *     AleClasifiableFieldGetFixupFields @ 0x1C015C748 (AleClasifiableFieldGetFixupFields.c)
 */

__int64 __fastcall AleEndpointContextClassifiableFieldGet(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  _DWORD *v5; // rax
  __int64 v6; // rax
  __int16 v7; // ax
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v4 = a1;
  if ( ((a2 - 48) & 0xFFFFFFFD) != 0 )
  {
    AleClasifiableFieldGetFixupFields(&v9, &v10);
    a3 = v10;
    a2 = v9;
  }
  if ( a2 != 48 )
  {
    if ( a3 == 2 )
    {
      *(_DWORD *)a4 = 11;
      v6 = **(_QWORD **)(*(_QWORD *)(v4 + 480) + 16LL);
      goto LABEL_24;
    }
    if ( a3 != 4 )
    {
      if ( a3 == 6 )
      {
        *(_DWORD *)a4 = 11;
        v6 = *(_QWORD *)(v4 + 16);
        goto LABEL_24;
      }
      goto LABEL_16;
    }
LABEL_13:
    *(_DWORD *)a4 = 2;
    v7 = *(_WORD *)(v4 + 42);
LABEL_18:
    *(_WORD *)(a4 + 8) = v7;
    return 0LL;
  }
  if ( a3 != 2 )
  {
    if ( a3 != 4 )
    {
      if ( a3 == 6 )
      {
        *(_DWORD *)a4 = 3;
        v5 = *(_DWORD **)(v4 + 16);
        goto LABEL_6;
      }
LABEL_16:
      switch ( a3 )
      {
        case 7:
          *(_DWORD *)a4 = 2;
          v7 = *(_WORD *)(v4 + 44);
          goto LABEL_18;
        case 5:
          *(_DWORD *)a4 = 1;
          *(_BYTE *)(a4 + 8) = *(_BYTE *)(v4 + 24);
          return 0LL;
        case 0:
          *(_DWORD *)a4 = 17;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(*(_QWORD *)(v4 + 488) + 16LL);
          return 0LL;
      }
      *(_DWORD *)a4 = 4;
      v6 = *(_QWORD *)(v4 + 496) + 144LL;
LABEL_24:
      *(_QWORD *)(a4 + 8) = v6;
      return 0LL;
    }
    goto LABEL_13;
  }
  *(_DWORD *)a4 = 3;
  v5 = **(_DWORD ***)(*(_QWORD *)(v4 + 480) + 16LL);
LABEL_6:
  *(_DWORD *)(a4 + 8) = *v5;
  return 0LL;
}
