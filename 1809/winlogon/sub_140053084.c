/*
 * XREFs of sub_140053084 @ 0x140053084
 * Callers:
 *     sub_140037004 @ 0x140037004 (sub_140037004.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140053084(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64))
{
  __int64 v5; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v5 = a3;
    do
    {
      result = a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
