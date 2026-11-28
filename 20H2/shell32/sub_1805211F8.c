/*
 * XREFs of sub_1805211F8 @ 0x1805211F8
 * Callers:
 *     sub_180507A0C @ 0x180507A0C (sub_180507A0C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C368C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     sub_180520EB8 @ 0x180520EB8 (sub_180520EB8.c)
 */

__int64 __fastcall sub_1805211F8(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // r14
  int v8; // esi
  __int64 i; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char *v14; // rcx
  char *v15; // rbx
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(unsigned int *)(a1 + 24);
  v3 = 8 * v1;
  if ( !is_mul_ok(v1, 8uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)sub_180112360(v5);
  if ( v6 )
  {
    v7 = v6 + 8;
    *(_QWORD *)v6 = v1;
    `vector constructor iterator'(
      v6 + 8,
      8LL,
      (unsigned int)v1,
      (void (__fastcall *)(char *))__crt_deferred_errno_cache::__crt_deferred_errno_cache);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = 0;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        break;
      v10 = sub_180520EB8(&v18, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i));
      v11 = 0LL;
      if ( &v17 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *(_QWORD *)&v7[8 * i];
      *(_QWORD *)&v7[8 * i] = v11;
      v17 = v12;
      sub_18001D3AC(&v17);
      sub_18001D3AC(&v18);
      if ( *(_QWORD *)&v7[8 * i] )
      {
        v8 = 0;
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * i) = 0LL;
      }
      else
      {
        v8 = -2147467259;
      }
    }
    v14 = *(char **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( v14 )
    {
      v15 = v14 - 8;
      `eh vector destructor iterator'(v14, 8LL, *((_QWORD *)v14 - 1), (void (*)(void *))sub_18011DFE0);
      sub_1801119A4(v15);
    }
    *(_QWORD *)(a1 + 40) = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
