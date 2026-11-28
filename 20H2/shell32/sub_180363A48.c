/*
 * XREFs of sub_180363A48 @ 0x180363A48
 * Callers:
 *     sub_180365394 @ 0x180365394 (sub_180365394.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035F804 @ 0x18035F804 (sub_18035F804.c)
 *     sub_180361BB0 @ 0x180361BB0 (sub_180361BB0.c)
 *     sub_1803644F4 @ 0x1803644F4 (sub_1803644F4.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 */

__int64 __fastcall sub_180363A48(__int64 a1)
{
  unsigned int v1; // ebx
  void *v2; // rsi
  int i; // r15d
  int *v5; // rcx
  _QWORD *v6; // rax
  __int64 *v7; // r12
  _QWORD *v8; // rax
  __int64 v9; // rcx
  void *v10; // r14
  int *v11; // rcx
  unsigned int *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 156) = 1;
  v2 = 0LL;
  v15 = 0LL;
  for ( i = 0; ; ++i )
  {
    v5 = *(int **)(a1 + 96);
    v6 = v5 ? (_QWORD *)sub_1800A7B40(v5, i) : 0LL;
    if ( !v6 )
      break;
    v7 = (__int64 *)(a1 + 136);
    if ( i )
      v7 = (__int64 *)&v15;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)*v6 + 32LL))(
            *v6,
            0LL,
            2048LL,
            &v17) )
    {
      if ( *v7 || (v8 = sub_1800A86B0(4), *v7 = (__int64)v8, v2 = v15, v8) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   1LL,
                   &pv,
                   v18) )
        {
          v10 = sub_180040F50(0x20uLL);
          if ( v10 )
          {
            if ( (int)sub_1803644F4(v9, pv, (unsigned int)i, 0LL, &v14) >= 0
              && (unsigned int)sub_180361BB0(
                                 (__int64)v10,
                                 (__int64 *)((a1 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)),
                                 v14,
                                 i)
              && (unsigned int)sub_18009ED20(*v7, 0x7FFFFFFF, (__int64)v10) != -1 )
            {
              v10 = 0LL;
            }
            if ( v10 )
              sub_18035F804(v10);
          }
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v2 && !*(_QWORD *)(a1 + 136) )
    {
      *(_QWORD *)(a1 + 136) = v2;
      v2 = 0LL;
      v15 = 0LL;
    }
    v11 = *(int **)(a1 + 136);
    if ( v11 )
    {
      if ( v2 )
      {
        sub_18055A2D0((_DWORD)v11, (_DWORD)v2, 4, (unsigned int)sub_180363E50, (__int64)sub_180365CE0, a1);
        sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180364760, 0LL);
        v2 = 0LL;
        v15 = 0LL;
      }
      else
      {
        sub_1800A6DA0(v11, (__int64)sub_180363E50, a1);
      }
    }
  }
  v12 = *(unsigned int **)(a1 + 136);
  *(_DWORD *)(a1 + 156) = 0;
  if ( v12 )
    return *v12;
  return v1;
}
