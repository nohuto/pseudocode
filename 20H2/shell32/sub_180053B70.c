/*
 * XREFs of sub_180053B70 @ 0x180053B70
 * Callers:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004C1A0 @ 0x18004C1A0 (sub_18004C1A0.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_18004F78C @ 0x18004F78C (sub_18004F78C.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_180278E2C @ 0x180278E2C (sub_180278E2C.c)
 * Callees:
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_1800A36B8 @ 0x1800A36B8 (sub_1800A36B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278CF4 @ 0x180278CF4 (sub_180278CF4.c)
 */

__int64 __fastcall sub_180053B70(__int64 a1, int a2, unsigned __int16 *a3, _QWORD *a4, int *a5)
{
  unsigned __int16 *v6; // rbx
  int v9; // edi
  _QWORD *v10; // rsi
  __int64 result; // rax
  _WORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  char *v15; // rdi
  SIZE_T v16; // rcx
  size_t v17; // rax
  LPMALLOC v18; // rdx
  int v19; // eax
  __int64 Size; // [rsp+30h] [rbp-78h]
  size_t Sizea; // [rsp+30h] [rbp-78h]
  unsigned int v22; // [rsp+38h] [rbp-70h]
  char *v23; // [rsp+40h] [rbp-68h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-60h] BYREF

  v6 = a3;
  v9 = -2147467259;
  if ( !a3 || !*a3 )
  {
    *a4 = a1;
    if ( a5 )
      *a5 = 15;
    return 0LL;
  }
  *a4 = 0LL;
  v10 = (_QWORD *)sub_180053E00(a1, a3);
  if ( v10 )
    goto LABEL_4;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 16) )
      goto LABEL_17;
    v17 = *(_QWORD *)(a1 + 24);
    Sizea = v17;
    if ( v17 )
    {
      ppMalloc = *(LPMALLOC *)(a1 + 8);
      v9 = sub_1800A36B8(v17);
      if ( v9 < 0 )
      {
LABEL_29:
        if ( v9 < 0 )
          goto LABEL_34;
        ++*(_DWORD *)a1;
LABEL_17:
        v14 = (_QWORD *)sub_1801119B0(64LL, &unk_1806D9678);
        v10 = v14;
        if ( v14 )
        {
          *v14 = 0LL;
          v15 = 0LL;
          v14[1] = 0LL;
          v14[2] = 0LL;
          v14[3] = 0LL;
          v14[4] = 0LL;
          v14[7] = 0LL;
          v14[5] = 0LL;
          v14[6] = 0LL;
          v22 = *v6;
          v16 = v22 + 2;
          if ( (unsigned int)v16 >= v22 )
          {
            v23 = (char *)CoTaskMemAlloc(v16);
            v15 = v23;
            if ( v23 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v23);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset(v23, 0, Size);
              memcpy(v23, v6, v22);
              *(_WORD *)&v23[v22] = 0;
              v15 = v23;
            }
          }
          v10[2] = v15;
          v10[4] = a1;
          if ( v15 )
          {
            *v10 = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = v10;
LABEL_4:
            ++*((_DWORD *)v10 + 2);
            v6 = (unsigned __int16 *)((char *)v6 + *v6);
            result = sub_180053B70((int)v10 + 8, a2, (_DWORD)v6, (_DWORD)a4, (__int64)a5);
            v9 = result;
            if ( (int)result >= 0 )
              return result;
LABEL_34:
            if ( a2 )
              return (unsigned int)v9;
            goto LABEL_10;
          }
          sub_180278CF4(v10);
        }
        v9 = -2147024882;
        goto LABEL_34;
      }
      v18 = ppMalloc;
      ++*(_DWORD *)Sizea;
      v19 = (*(__int64 (__fastcall **)(_QWORD, LPMALLOC, _QWORD, const IID *, __int64))(**(_QWORD **)(Sizea + 16) + 40LL))(
              *(_QWORD *)(Sizea + 16),
              v18,
              0LL,
              &stru_1805F47A8,
              a1 + 16);
    }
    else
    {
      v19 = STORAGE_SHGetDesktopFolderWorker(a1 + 16);
    }
    v9 = v19;
    goto LABEL_29;
  }
LABEL_10:
  if ( !a5 )
    return (unsigned int)v9;
  *a4 = a1;
  v12 = (unsigned __int16 *)((char *)v6 + *v6);
  if ( v12 && *v12 )
    v13 = 4;
  else
    v13 = 6;
  *a5 = v13;
  return 1LL;
}
