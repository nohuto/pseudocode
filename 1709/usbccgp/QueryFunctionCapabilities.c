/*
 * XREFs of QueryFunctionCapabilities @ 0x1C0024890
 * Callers:
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryFunctionCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // r9d
  int v5; // r9d
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  unsigned int v19; // r9d
  __int64 v20; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( !v3 )
    return 3221225628LL;
  *(_WORD *)v3 = *(_WORD *)(*(_QWORD *)(a1 + 232) + 136LL);
  *(_WORD *)(v3 + 2) = *(_WORD *)(*(_QWORD *)(a1 + 232) + 138LL);
  v4 = *(_DWORD *)(v3 + 4) ^ ((unsigned __int8)*(_DWORD *)(v3 + 4) ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232)
                                                                                                + 140LL)) & 1;
  *(_DWORD *)(v3 + 4) = v4;
  v5 = ((unsigned __int8)v4 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 2 ^ v4;
  *(_DWORD *)(v3 + 4) = v5;
  v6 = ((unsigned __int8)v5 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 4 ^ v5;
  *(_DWORD *)(v3 + 4) = v6;
  v7 = ((unsigned __int8)v6 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 8 ^ v6;
  *(_DWORD *)(v3 + 4) = v7;
  v8 = ((unsigned __int8)v7 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x20 ^ v7;
  *(_DWORD *)(v3 + 4) = v8;
  v9 = ((unsigned __int8)v8 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x80 ^ v8;
  *(_DWORD *)(v3 + 4) = v9;
  v10 = ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x200 ^ v9;
  *(_DWORD *)(v3 + 4) = v10;
  v11 = ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x400 ^ v10;
  *(_DWORD *)(v3 + 4) = v11;
  v12 = ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x800 ^ v11;
  *(_DWORD *)(v3 + 4) = v12;
  v13 = ((unsigned __int16)v12 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x1000 ^ v12;
  *(_DWORD *)(v3 + 4) = v13;
  v14 = ((unsigned __int16)v13 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x2000 ^ v13;
  *(_DWORD *)(v3 + 4) = v14;
  v15 = ((unsigned __int16)v14 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x4000 ^ v14;
  *(_DWORD *)(v3 + 4) = v15;
  v16 = ((unsigned __int16)v15 ^ (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x8000 ^ v15;
  *(_DWORD *)(v3 + 4) = v16;
  v17 = (v16 ^ *(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x10000 ^ v16;
  *(_DWORD *)(v3 + 4) = v17;
  v18 = (v17 ^ *(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL)) & 0x20000 ^ v17;
  *(_DWORD *)(v3 + 4) = v18;
  v19 = v18 & 0xFFFFFEAF;
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 148LL);
  v20 = *(_QWORD *)(a1 + 232);
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(v20 + 152);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v20 + 168);
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v20 + 176);
  *(_DWORD *)(v3 + 44) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 180LL);
  *(_DWORD *)(v3 + 48) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 184LL);
  *(_DWORD *)(v3 + 52) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 188LL);
  *(_DWORD *)(v3 + 56) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 192LL);
  *(_DWORD *)(v3 + 60) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 196LL);
  *(_DWORD *)(v3 + 4) = v19;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1362LL) && !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
  {
    *(_DWORD *)(v3 + 48) = 1;
    *(_DWORD *)(v3 + 4) = v19 & 0xFFFFC3FF | 0x400;
  }
  if ( (*(_DWORD *)(v3 + 4) & 0x2000) != 0 || *(int *)(v3 + 48) >= 4 )
    *(_BYTE *)(a1 + 116) = 1;
  *(_DWORD *)(v3 + 8) = *(_DWORD *)(a1 + 8) + *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL);
  return 0LL;
}
