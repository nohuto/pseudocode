/*
 * XREFs of sub_1C0008310 @ 0x1C0008310
 * Callers:
 *     sub_1C00122EC @ 0x1C00122EC (sub_1C00122EC.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0027E58 @ 0x1C0027E58 (sub_1C0027E58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0008310(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6,
        const char *a7)
{
  const char *v7; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  char *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rdx
  int v21; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v12 = (unsigned __int64)a3 >> 16;
  v13 = -1LL;
  v14 = *((_DWORD *)off_1C001A000 + 20 * v12 + (((a3 - 1) >> 5) & 0x7FF) + 11);
  if ( _bittest(&v14, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v17 = (char *)off_1C001A000 + 80 * v12;
    if ( (unsigned __int8)v17[41] >= a2 )
    {
      if ( a7 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( a7[v18] );
        v19 = v18 + 1;
      }
      else
      {
        v19 = 5LL;
      }
      v20 = a7;
      if ( !a7 )
        v20 = "NULL";
      qword_1C001A1E8(*((_QWORD *)v17 + 3), 43LL, a5, a4, &a6, 8LL, v20, v19, 0LL);
    }
  }
  if ( v7 )
  {
    do
      ++v13;
    while ( v7[v13] );
    v15 = v13 + 1;
  }
  else
  {
    v15 = 5LL;
    v7 = "NULL";
  }
  LOWORD(v21) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v21, &a6, 8LL, v7, v15, 0LL);
}
