/*
 * XREFs of ArbGetNextAllocationRange @ 0x1C0043940
 * Callers:
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C0043900 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciIoArbiter_GetNextAllocationRange @ 0x1C0043BB0 (PciIoArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x1C0043F40 (ArbpUpdatePriority.c)
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned int v5; // ecx
  __int64 *v6; // r9
  _BYTE *v7; // rax
  char *v8; // rsi
  char *v9; // rdx
  char v10; // di
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r8
  bool v14; // cf
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int v17; // eax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  int v20; // ecx
  unsigned int v21; // ecx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rdi
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // r10
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  char result; // al

  v2 = *(_QWORD *)(a2 + 40);
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v2 )
      {
        ArbpUpdatePriority(a1, v2);
        v2 = *(_QWORD *)(a2 + 56);
        v5 = *(_DWORD *)(a2 + 48);
        goto LABEL_22;
      }
      v2 = *(_QWORD *)(a2 + 56);
      v5 = *(_DWORD *)(a2 + 48);
      v6 = (__int64 *)v2;
      if ( v2 >= v2 + ((unsigned __int64)v5 << 6) )
        goto LABEL_22;
      do
      {
        v7 = (_BYTE *)v6[5];
        *((_DWORD *)v6 + 8) = 0;
        v8 = *(char **)(a1 + 64);
        v9 = v8;
        v10 = *v7 & 1;
        v11 = (unsigned __int64)&v8[16 * *(unsigned __int16 *)(a1 + 56)];
        if ( (unsigned __int64)v8 >= v11 )
        {
LABEL_9:
          if ( v10 )
            *((_DWORD *)v6 + 8) = 2147483645;
          else
            *((_DWORD *)v6 + 8) = 2147483646;
          goto LABEL_21;
        }
        v12 = *v6;
        while ( 1 )
        {
          v13 = *(_QWORD *)v9;
          v14 = *(_QWORD *)v9 < v12;
          if ( *(_QWORD *)v9 <= v12 )
            break;
          if ( v6[1] >= v13 )
          {
            v14 = v13 < v12;
            break;
          }
LABEL_8:
          v9 += 16;
          if ( (unsigned __int64)v9 >= v11 )
            goto LABEL_9;
        }
        if ( v14 && *((_QWORD *)v9 + 1) < v12 )
          goto LABEL_8;
        v15 = v6[1];
        if ( v15 >= *((_QWORD *)v9 + 1) )
          v15 = *((_QWORD *)v9 + 1);
        v16 = *v6;
        if ( v12 <= v13 )
          v16 = *(_QWORD *)v9;
        if ( v15 - v16 + 1 < v6[2] )
          goto LABEL_8;
        v17 = ((v9 - v8) >> 4) + 1;
        *((_DWORD *)v6 + 8) = v17;
        if ( v10 )
          *((_DWORD *)v6 + 8) = -v17;
LABEL_21:
        v5 = *(_DWORD *)(a2 + 48);
        v6 += 8;
        v2 = *(_QWORD *)(a2 + 56);
      }
      while ( (unsigned __int64)v6 < v2 + ((unsigned __int64)v5 << 6) );
LABEL_22:
      v18 = v2 + 64;
      v19 = v2 + ((v5 - 1 + 1LL) << 6);
      if ( v2 + 64 < v19 )
      {
        do
        {
          if ( *(_DWORD *)(v18 + 32) < *(_DWORD *)(v2 + 32) )
            v2 = v18;
          v18 += 64LL;
        }
        while ( v18 < v19 );
      }
      v20 = *(_DWORD *)(v2 + 32);
      if ( v20 == 0x7FFFFFFF )
        return 0;
      if ( (unsigned int)(v20 - 2147483645) <= 1 )
      {
        v22 = *(_QWORD *)v2;
        v23 = *(_QWORD *)(v2 + 8);
        v28 = *(_QWORD *)v2;
        v24 = v23;
      }
      else
      {
        if ( v20 > 0 )
          v21 = v20 - 1;
        else
          v21 = ~v20;
        v22 = *(_QWORD *)v2;
        v23 = *(_QWORD *)(v2 + 8);
        v24 = v23;
        v25 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64) + 16LL * v21);
        v26 = v25[1];
        v27 = *v25;
        v28 = *(_QWORD *)v2;
        if ( *(_QWORD *)v2 <= v27 )
          v28 = v27;
        if ( v23 >= v26 )
          v24 = v26;
      }
      v29 = *(_QWORD *)(v2 + 16);
      if ( v29 )
      {
        v30 = *(_QWORD *)(v2 + 24);
        v31 = 0LL;
        if ( v30 != 1 )
          v31 = (v28 + v30 - 1) % v30;
        v22 = v28 + v30 - 1 - v31;
        if ( v29 - 1 > v24 - v22 )
        {
          *(_QWORD *)(a2 + 40) = v2;
          continue;
        }
        v32 = 0LL;
        v33 = 1 - v29 + v24;
        if ( v30 != 1 )
          v32 = v33 % v30;
        v23 = v33 + v29 - v32 - 1;
      }
      break;
    }
    if ( v22 == *(_QWORD *)(a2 + 16) && v23 == *(_QWORD *)(a2 + 24) && *(_QWORD *)(a2 + 40) == v2 )
    {
      v2 = *(_QWORD *)(a2 + 40);
      continue;
    }
    break;
  }
  *(_QWORD *)(a2 + 16) = v22;
  result = 1;
  *(_QWORD *)(a2 + 24) = v23;
  *(_QWORD *)(a2 + 40) = v2;
  return result;
}
