/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0093510
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // edx
  unsigned __int16 v2; // bp
  __int64 v3; // r13
  unsigned int v4; // r14d
  __int64 v5; // r15
  __int64 v6; // rdx
  int v7; // r12d
  unsigned __int32 v8; // esi
  __int64 v9; // rbx
  int v10; // edi
  unsigned __int16 v11; // ax
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 *v16; // rdi
  int v17; // r12d
  char v18; // r15
  char *v19; // rax
  unsigned int v20; // esi
  unsigned int v21; // edx
  unsigned int v22; // ecx
  unsigned __int32 v23; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v23 = _byteswap_ulong(v4);
    v12 = (unsigned __int16)v23;
    v13 = v1 + HIWORD(v23);
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 32);
    if ( v7 != 1 )
    {
      v8 = _byteswap_ulong(v4);
      v9 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL);
      v10 = (unsigned __int16)tcpxsum(0LL, v6, v9);
      v11 = tcpxsum(0LL, v3, (unsigned int)v9);
      v12 = (unsigned __int16)v8;
      v13 = (v7 << 8) + v11 + v10 + HIWORD(v8);
LABEL_5:
      v14 = v13 + v12;
      goto LABEL_6;
    }
  }
  v14 = 0;
LABEL_6:
  if ( v5 )
  {
    v16 = *(__int64 **)(v5 + 8);
    v17 = *(_DWORD *)(v5 + 16);
    v18 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        v19 = (*((_BYTE *)v16 + 10) & 5) != 0
            ? (char *)v16[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v19 )
          break;
        v20 = v4;
        if ( *((_DWORD *)v16 + 10) - v17 <= v4 )
          v20 = *((_DWORD *)v16 + 10) - v17;
        v21 = (unsigned __int16)tcpxsum(0LL, &v19[v17], v20);
        if ( (v18 & 1) != 0 )
          v21 = ((unsigned __int8)v21 << 8) + (v21 >> 8);
        v16 = (__int64 *)*v16;
        v14 += v21;
        v18 += v20;
        v17 = 0;
        v4 -= v20;
        if ( !v4 )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      v22 = ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16) + (unsigned __int16)v14 + HIWORD(v14);
      if ( v22 != 0xFFFF )
        LOWORD(v22) = ~(_WORD)v22;
      return (unsigned __int16)v22;
    }
  }
  else
  {
    return (unsigned __int16)(v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16));
  }
  return v2;
}
