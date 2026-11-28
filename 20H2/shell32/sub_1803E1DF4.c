/*
 * XREFs of sub_1803E1DF4 @ 0x1803E1DF4
 * Callers:
 *     sub_1803DAE3C @ 0x1803DAE3C (sub_1803DAE3C.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1801B98BC @ 0x1801B98BC (sub_1801B98BC.c)
 */

__int64 __fastcall sub_1803E1DF4(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  SIZE_T v6; // rax
  char *v7; // rax
  char *v8; // rdi
  LPVOID v9; // rax
  char *v10; // rcx
  __int64 result; // rax

  v4 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (char *)sub_180112360(v6);
  if ( v7 )
  {
    v8 = v7 + 8;
    *(_QWORD *)v7 = a2;
    `eh vector constructor iterator'(
      v7 + 8,
      8LL,
      a2,
      (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache);
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = v8;
  v9 = sub_180112360(saturated_mul(a2, 8uLL));
  v10 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 32) = v9;
  if ( v10 )
  {
    if ( v9 )
    {
      *(_QWORD *)(a1 + 24) = v10;
      return 0LL;
    }
    sub_1801B98BC(v10);
  }
  sub_1800687A0(*(LPVOID *)(a1 + 32));
  *(_QWORD *)(a1 + 16) = 0LL;
  result = 2147942414LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
