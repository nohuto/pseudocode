/*
 * XREFs of sub_1800B1FF0 @ 0x1800B1FF0
 * Callers:
 *     sub_1800B1FE0 @ 0x1800B1FE0 (sub_1800B1FE0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B1FF0(__int64 a1, const WCHAR *a2)
{
  char *v2; // rdi
  char **v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // cf
  __int64 result; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  v2 = (char *)(a1 + 64);
  v5 = (char **)(a1 + 48);
  if ( (int)sub_180055790((_WORD *)(a1 + 64), 64LL, (__int64)a2) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    result = sub_180062A10(v7, v6, a2, v10, v11, v5);
  }
  else
  {
    v8 = *(_WORD *)v2 != 0;
    *v5 = v2;
    result = v8 ? 0 : 0x80070057;
  }
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
