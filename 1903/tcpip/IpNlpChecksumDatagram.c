/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C002E700
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v6; // rdx
  int v7; // r12d
  unsigned __int32 v8; // ebp
  __int64 v9; // rdi
  int v10; // esi
  unsigned int v11; // edi
  __int64 *v12; // rsi
  int v13; // r12d
  char v14; // r15
  char *v15; // rax
  unsigned int v16; // ebp
  unsigned int v17; // edx
  unsigned __int32 v19; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  LOWORD(v2) = 0;
  v3 = *(_DWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v19 = _byteswap_ulong(v3);
    v11 = v1 + HIWORD(v19) + (unsigned __int16)v19;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( !v6 || (v7 = *(_DWORD *)(a1 + 32), v7 == 1) )
    {
      v11 = 0;
    }
    else
    {
      v8 = _byteswap_ulong(v3);
      v9 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL);
      v10 = (unsigned __int16)tcpxsum(0LL, v6, v9);
      v11 = (v7 << 8) + (unsigned __int16)tcpxsum(0LL, v5, (unsigned int)v9) + v10 + HIWORD(v8) + (unsigned __int16)v8;
    }
  }
  if ( v4 )
  {
    v12 = *(__int64 **)(v4 + 8);
    v13 = *(_DWORD *)(v4 + 16);
    v14 = 0;
    if ( v3 )
    {
      while ( 1 )
      {
        v15 = (*((_BYTE *)v12 + 10) & 5) != 0
            ? (char *)v12[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v15 )
          break;
        v16 = v3;
        if ( *((_DWORD *)v12 + 10) - v13 <= v3 )
          v16 = *((_DWORD *)v12 + 10) - v13;
        v17 = (unsigned __int16)tcpxsum(0LL, &v15[v13], v16);
        if ( (v14 & 1) != 0 )
          v17 = ((unsigned __int8)v17 << 8) + (v17 >> 8);
        v12 = (__int64 *)*v12;
        v11 += v17;
        v14 += v16;
        v13 = 0;
        v3 -= v16;
        if ( !v3 )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      v2 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
      if ( v2 != 0xFFFF )
        LOWORD(v2) = ~(_WORD)v2;
    }
  }
  else
  {
    LOWORD(v2) = v11 + HIWORD(v11) + ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16);
  }
  return (unsigned __int16)v2;
}
