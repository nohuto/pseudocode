/*
 * XREFs of sub_1800CE388 @ 0x1800CE388
 * Callers:
 *     sub_1800CE150 @ 0x1800CE150 (sub_1800CE150.c)
 *     sub_1800CE200 @ 0x1800CE200 (sub_1800CE200.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE388(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int64 v7; // rdi
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  SIZE_T v12; // rdi
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  __int64 (__fastcall *v15)(HANDLE, char *); // rbp
  char *v16; // rsi
  HANDLE v17; // rax
  __int64 v18; // r14
  size_t v19; // rbp
  void *v20; // rcx
  char *v21; // r9
  size_t v22; // r8
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int128 v30; // [rsp+20h] [rbp-28h]

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0LL;
  v7 = *(_QWORD *)(a1 + 48) - v4;
  if ( v7 >> 4 )
  {
    v23 = *(_QWORD **)(a1 + 40);
    while ( 1 )
    {
      v24 = v5 + 1;
      if ( !*v23 )
        break;
      v23 += 2;
      ++v5;
      if ( v24 >= v7 >> 4 )
        goto LABEL_2;
    }
    result = 2 * v5;
    *(_QWORD *)(v4 + 8 * result) = a3;
    *(_QWORD *)(v4 + 8 * result + 8) = a4;
    *a2 = v24;
  }
  else
  {
LABEL_2:
    v9 = *(char **)(a1 + 56);
    *(_QWORD *)&v30 = a3;
    v10 = (unsigned __int64)&v9[-v4];
    *((_QWORD *)&v30 + 1) = a4;
    if ( v7 + 16 < (unsigned __int64)&v9[-v4] )
      goto LABEL_13;
    v11 = 16LL;
    if ( 2 * v10 > 0x10 )
      v11 = 2 * v10;
    if ( v10 >= v11 )
    {
LABEL_13:
      v21 = *(char **)(a1 + 48);
      v22 = (v9 - v21) & -(__int64)(v21 < v9);
      if ( v21 )
      {
        if ( v22 >= 0x10 )
        {
          *(_OWORD *)v21 = v30;
LABEL_16:
          *(_QWORD *)(a1 + 48) += 16LL;
          result = (*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
          *a2 = result;
          return result;
        }
        memset(*(void **)(a1 + 48), 0, v22);
        *(_DWORD *)o__errno(v28, v27, v29) = 34;
      }
      else
      {
        *(_DWORD *)o__errno(v9, v10, v22) = 22;
      }
      o__invalid_parameter_noinfo();
      goto LABEL_16;
    }
    v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, v12);
    v15 = (__int64 (__fastcall *)(HANDLE, char *))qword_1806D9EA0;
    v16 = (char *)result;
    if ( qword_1806D9EA0 )
    {
      v17 = GetProcessHeap();
      result = v15(v17, v16);
    }
    if ( v16 )
    {
      v18 = *(_QWORD *)(a1 + 40);
      v19 = *(_QWORD *)(a1 + 48) - v18;
      if ( v19 )
      {
        if ( !v18 || v12 < v19 )
        {
          memset(v16, 0, v12);
          if ( v18 )
          {
            if ( v12 >= v19 )
              goto LABEL_10;
            *(_DWORD *)o__errno(v25, v10, v26) = 34;
          }
          else
          {
            *(_DWORD *)o__errno(v25, v10, v26) = 22;
          }
          o__invalid_parameter_noinfo();
          goto LABEL_10;
        }
        memcpy(v16, *(const void **)(a1 + 40), v19);
      }
LABEL_10:
      v20 = *(void **)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v16;
      if ( v20 )
        sub_1800BB90C(v20);
      *(_QWORD *)(a1 + 40) = v16;
      v9 = &v16[v12];
      *(_QWORD *)(a1 + 48) = &v16[v19];
      *(_QWORD *)(a1 + 56) = &v16[v12];
      goto LABEL_13;
    }
  }
  return result;
}
