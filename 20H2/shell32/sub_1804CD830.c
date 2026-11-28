/*
 * XREFs of sub_1804CD830 @ 0x1804CD830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9900 @ 0x1801B9900 (sub_1801B9900.c)
 */

char *__fastcall sub_1804CD830(__int64 a1)
{
  __int64 v2; // rcx
  char *result; // rax
  char *v4; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
      result = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
    v4 = *(char **)(a1 + 40);
    if ( v4 )
      result = sub_1801B9900(v4);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return result;
}
