/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C005C3A0
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r8d
  int v5; // r14d
  __int64 v6; // r12
  unsigned int v7; // esi
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r15d
  unsigned __int32 v12; // edi
  int v13; // ebx
  __int64 v14; // r9
  int v15; // ecx
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 result; // rax
  __int64 *v21; // rdi
  char v22; // r14
  int v23; // r15d
  char *v24; // rax
  unsigned int v25; // ebp
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned __int32 v28; // ecx

  v4 = *(_DWORD *)(a1 + 36);
  v5 = *(_DWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(**(_QWORD **)a1 + 16LL);
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *(unsigned __int16 *)(v9 + 6);
  if ( v4 )
  {
    v28 = _byteswap_ulong(v7);
    v17 = (unsigned __int16)v28;
    v18 = v4 + HIWORD(v28);
    goto LABEL_5;
  }
  if ( v10 && v5 != 1 )
  {
    v12 = _byteswap_ulong(v7);
    v13 = (unsigned __int16)tcpxsum(0LL, v10, *(unsigned __int16 *)(v9 + 6), a4);
    v15 = (unsigned __int16)tcpxsum(0LL, v6, v11, v14);
    v16 = v13 + HIWORD(v12);
    v17 = (unsigned __int16)v12;
    v18 = (v5 << 8) + v15 + v16;
LABEL_5:
    v19 = v18 + v17;
    goto LABEL_6;
  }
  v19 = 0;
LABEL_6:
  if ( v8 )
  {
    v21 = *(__int64 **)(v8 + 8);
    v22 = 0;
    v23 = *(_DWORD *)(v8 + 16);
    if ( v7 )
    {
      while ( 1 )
      {
        v24 = (*((_BYTE *)v21 + 10) & 5) != 0
            ? (char *)v21[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v24 )
          break;
        v25 = v7;
        if ( *((_DWORD *)v21 + 10) - v23 <= v7 )
          v25 = *((_DWORD *)v21 + 10) - v23;
        v26 = (unsigned __int16)tcpxsum(0LL, &v24[v23], v25, a4);
        if ( (v22 & 1) != 0 )
          v19 += ((unsigned __int8)v26 << 8) + (v26 >> 8);
        else
          v19 += v26;
        v21 = (__int64 *)*v21;
        v22 += v25;
        v23 = 0;
        v7 -= v25;
        if ( !v7 )
          goto LABEL_18;
      }
      LOWORD(result) = 0;
    }
    else
    {
LABEL_18:
      v27 = ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16) + (unsigned __int16)v19 + HIWORD(v19);
      if ( v27 != 0xFFFF )
        LOWORD(v27) = ~(_WORD)v27;
      LOWORD(result) = v27;
    }
  }
  else
  {
    LOWORD(result) = v19 + HIWORD(v19) + ((unsigned int)((unsigned __int16)v19 + HIWORD(v19)) >> 16);
  }
  return (unsigned __int16)result;
}
