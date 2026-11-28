/*
 * XREFs of sub_180107BB0 @ 0x180107BB0
 * Callers:
 *     sub_1801016B8 @ 0x1801016B8 (sub_1801016B8.c)
 *     sub_1803D0810 @ 0x1803D0810 (sub_1803D0810.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180107BB0(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  size_t v3; // rdi
  _WORD *v4; // rax
  _WORD *v5; // rbx

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v3 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v4 = CoTaskMemAlloc(a1 + 8);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, v3);
    v5[2] = v2;
    *v5 = v3 - 2;
  }
  return (__int64)v5;
}
