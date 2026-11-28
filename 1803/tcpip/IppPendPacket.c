/*
 * XREFs of IppPendPacket @ 0x1C002ED30
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppStrongPendPacket @ 0x1C015DDA4 (IppStrongPendPacket.c)
 * Callees:
 *     IppReferencePath @ 0x1C002EEB8 (IppReferencePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 */

__int128 *__fastcall IppPendPacket(__int64 a1)
{
  __int128 *v1; // rbx
  __int128 *result; // rax
  __int128 *v3; // rcx
  __int128 *v4; // rdx
  __int64 v5; // r8
  __int128 v6; // xmm0
  char v7; // al
  char v8; // cl
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx

  v1 = (__int128 *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) == 0 )
  {
    result = (__int128 *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 18120LL));
    v3 = result;
    if ( !result )
      return result;
    v4 = v1;
    v5 = 2LL;
    do
    {
      v6 = *v4;
      v4 += 8;
      *result = v6;
      result += 8;
      *(result - 7) = *(v4 - 7);
      *(result - 6) = *(v4 - 6);
      *(result - 5) = *(v4 - 5);
      *(result - 4) = *(v4 - 4);
      *(result - 3) = *(v4 - 3);
      *(result - 2) = *(v4 - 2);
      *(result - 1) = *(v4 - 1);
      --v5;
    }
    while ( v5 );
    *result = *v4;
    result[1] = v4[1];
    result[2] = v4[2];
    result[3] = v4[3];
    if ( *((__int128 **)v1 + 30) == v1 + 14 )
      *((_QWORD *)v3 + 30) = v3 + 14;
    *((_BYTE *)v3 + 177) |= 1u;
    v1 = v3;
    *(_QWORD *)v3 = 0LL;
  }
  v7 = *((_BYTE *)v1 + 176);
  if ( (v7 & 0x10) == 0 )
  {
    v11 = *((_QWORD *)v1 + 27);
    v8 = *((_BYTE *)v1 + 176);
    if ( !v11 || (v7 & 0x40) != 0 )
      goto LABEL_13;
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    goto LABEL_23;
  }
  if ( *((_QWORD *)v1 + 25) )
  {
    if ( (v7 & 0x20) == 0 )
    {
      IppReferencePath();
      *((_BYTE *)v1 + 176) |= 0x20u;
      v7 = *((_BYTE *)v1 + 176);
    }
    v8 = v7;
    goto LABEL_13;
  }
  v10 = *((_QWORD *)v1 + 27);
  v8 = *((_BYTE *)v1 + 176);
  if ( v10 && (v7 & 0x40) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1LL);
LABEL_23:
    *((_BYTE *)v1 + 176) |= 0x40u;
    v8 = *((_BYTE *)v1 + 176);
  }
LABEL_13:
  v9 = *((_QWORD *)v1 + 26);
  if ( v9 && v8 >= 0 )
  {
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), 1LL);
    }
    else if ( *(_DWORD *)v9 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
    }
    *((_BYTE *)v1 + 176) |= 0x80u;
  }
  return v1;
}
