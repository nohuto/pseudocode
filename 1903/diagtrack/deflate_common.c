/*
 * XREFs of deflate_common @ 0x1801EA65C
 * Callers:
 *     deflate @ 0x1801E9A78 (deflate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     flush_pending @ 0x1801EB778 (flush_pending.c)
 *     lz77_encode_in @ 0x1801EBB44 (lz77_encode_in.c)
 *     lz77_encode_window @ 0x1801EBC7C (lz77_encode_window.c)
 *     normalize @ 0x1801EBCD8 (normalize.c)
 *     read_buf @ 0x1801EBD0C (read_buf.c)
 *     _tr_flush_block @ 0x1801ECBC0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_common(__int64 **a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v4; // ecx
  __int64 v6; // r8
  __int64 *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 *v11; // rcx
  unsigned int *v12; // rdi
  unsigned int v13; // r10d
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int128 v23; // xmm1
  unsigned int v24; // edx
  unsigned int v25; // r9d
  __int64 v26; // r8
  unsigned int v27; // eax
  int v28; // eax
  __int64 *v29; // rdx
  __int64 *v30; // rcx
  __int64 result; // rax
  int v32; // eax
  __int64 v33; // rdx

  v2 = *((unsigned int *)a1 + 17);
  v4 = *((_DWORD *)a1 + 38);
  if ( (unsigned int)(v2 + *((_DWORD *)a1 + 39) + v4 + *((_DWORD *)*a1 + 2)) >= 0x7FFFFFFF )
  {
    v6 = *((unsigned int *)a1 + 29);
    v7 = a1[13];
    *((_DWORD *)a1 + 38) = v2;
    normalize((unsigned int)(v4 - v2), v7, v6);
    if ( *((int *)a1 + 43) > 0 )
      normalize(v8, a1[12], (unsigned int)v2);
  }
  v9 = 2;
  while ( 1 )
  {
    v10 = *((unsigned int *)a1 + 39);
    if ( !(_DWORD)v10 && !*((_DWORD *)*a1 + 2) )
      break;
    v11 = *a1;
    v12 = (unsigned int *)a1 + 37;
    v13 = *((_DWORD *)*a1 + 2);
    if ( v13 < (unsigned int)v2 || *((_DWORD *)a1 + 22) - *v12 - (unsigned int)v10 < 0x105 )
    {
      v24 = *v12;
      v25 = *((_DWORD *)a1 + 39);
      if ( (unsigned int)v2 < *v12 && *((_DWORD *)a1 + 22) - v24 - (unsigned int)v10 < v13 )
      {
        ((void (__fastcall *)(char *, __int64 *, _QWORD, _QWORD))g_pfnIppsMove_8u)(
          (char *)a1[10] + *v12 - v2,
          a1[10],
          (unsigned int)(v2 + v10),
          (unsigned int)v10);
        v25 = *((_DWORD *)a1 + 39);
        v24 = v2;
        *((_DWORD *)a1 + 33) += v2 - *v12;
        v11 = *a1;
        *v12 = v2;
      }
      if ( *((_DWORD *)v11 + 2) <= *((_DWORD *)a1 + 22) - v24 - v25 )
        v26 = *((unsigned int *)v11 + 2);
      else
        v26 = *((_DWORD *)a1 + 22) - v24 - v25;
      *((_DWORD *)a1 + 39) += read_buf(v11, (char *)a1[10] + v24 + v25, v26);
      v27 = *((_DWORD *)a1 + 39);
      if ( v27 < 0x105 && !a2 )
        return 0LL;
      if ( !v27 )
        break;
      lz77_encode_window(a1, a2);
    }
    else
    {
      if ( (_DWORD)v10 )
      {
        v14 = *v11;
        v15 = 2LL;
        v16 = (__int64)a1[10] + *v12 + v10;
        do
        {
          *(_OWORD *)v16 = *(_OWORD *)v14;
          *(_OWORD *)(v16 + 16) = *(_OWORD *)(v14 + 16);
          *(_OWORD *)(v16 + 32) = *(_OWORD *)(v14 + 32);
          *(_OWORD *)(v16 + 48) = *(_OWORD *)(v14 + 48);
          *(_OWORD *)(v16 + 64) = *(_OWORD *)(v14 + 64);
          *(_OWORD *)(v16 + 80) = *(_OWORD *)(v14 + 80);
          *(_OWORD *)(v16 + 96) = *(_OWORD *)(v14 + 96);
          v16 += 128LL;
          v17 = *(_OWORD *)(v14 + 112);
          v14 += 128LL;
          *(_OWORD *)(v16 - 16) = v17;
          --v15;
        }
        while ( v15 );
        *(_DWORD *)v16 = *(_DWORD *)v14;
        *(_BYTE *)(v16 + 4) = *(_BYTE *)(v14 + 4);
        *((_DWORD *)a1 + 39) += 261;
        lz77_encode_window(a1, a2);
        v18 = *((unsigned int *)a1 + 39);
        if ( (unsigned int)v18 >= 0x105
          && (lz77_encode_window(a1, a2), v18 = *((unsigned int *)a1 + 39), (unsigned int)v18 >= 0x105) )
        {
          LODWORD(v10) = v18 - 261;
          *((_DWORD *)a1 + 39) = v18 - 261;
        }
        else
        {
          read_buf(*a1, (char *)a1[10] + *v12 + v18 - 261, (unsigned int)(261 - v18));
          LODWORD(v10) = 0;
          *((_DWORD *)a1 + 39) = 0;
        }
      }
      if ( *((_DWORD *)a1 + 1469) < *((_DWORD *)a1 + 1468) )
      {
        v19 = *v12;
        if ( (unsigned int)v2 < *v12 )
        {
          v19 = *v12;
          if ( *((_DWORD *)a1 + 22) - *v12 - (unsigned int)v10 < 0x105 )
          {
            ((void (__fastcall *)(char *, __int64 *, _QWORD))g_pfnIppsMove_8u)(
              (char *)a1[10] + *v12 - v2,
              a1[10],
              (unsigned int)(v2 + v10));
            v19 = v2;
            *((_DWORD *)a1 + 33) += v2 - *v12;
            *v12 = v2;
          }
        }
        v20 = (__int64)a1[10] + v19;
        v21 = **a1;
        v22 = 2LL;
        do
        {
          *(_OWORD *)v20 = *(_OWORD *)v21;
          *(_OWORD *)(v20 + 16) = *(_OWORD *)(v21 + 16);
          *(_OWORD *)(v20 + 32) = *(_OWORD *)(v21 + 32);
          *(_OWORD *)(v20 + 48) = *(_OWORD *)(v21 + 48);
          *(_OWORD *)(v20 + 64) = *(_OWORD *)(v21 + 64);
          *(_OWORD *)(v20 + 80) = *(_OWORD *)(v21 + 80);
          *(_OWORD *)(v20 + 96) = *(_OWORD *)(v21 + 96);
          v20 += 128LL;
          v23 = *(_OWORD *)(v21 + 112);
          v21 += 128LL;
          *(_OWORD *)(v20 - 16) = v23;
          --v22;
        }
        while ( v22 );
        *(_DWORD *)v20 = *(_DWORD *)v21;
        *(_BYTE *)(v20 + 4) = *(_BYTE *)(v21 + 4);
        lz77_encode_in(a1, a2);
      }
    }
    if ( *((_DWORD *)a1 + 1469) >= *((_DWORD *)a1 + 1468) )
    {
      v28 = *((_DWORD *)a1 + 33);
      v29 = v28 < 0 ? 0LL : (__int64 *)((char *)a1[10] + (unsigned int)v28);
      tr_flush_block(a1, v29, *v12 - v28, 0LL);
      v30 = *a1;
      *((_DWORD *)a1 + 33) = *v12;
      flush_pending(v30);
      if ( !*((_DWORD *)*a1 + 6) )
        return 0LL;
    }
  }
  v32 = *((_DWORD *)a1 + 33);
  if ( v32 < 0 )
    v33 = 0LL;
  else
    v33 = (__int64)a1[10] + (unsigned int)v32;
  tr_flush_block(a1, v33, (unsigned int)(*((_DWORD *)a1 + 37) - v32), a2 == 4);
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(*a1);
  if ( *((_DWORD *)*a1 + 6) )
  {
    result = 3LL;
    if ( a2 != 4 )
      return 1LL;
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    return v9;
  }
  return result;
}
