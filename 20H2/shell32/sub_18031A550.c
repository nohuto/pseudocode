/*
 * XREFs of sub_18031A550 @ 0x18031A550
 * Callers:
 *     sub_180132620 @ 0x180132620 (sub_180132620.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406B80 @ 0x180406B80 (sub_180406B80.c)
 */

__int64 __fastcall sub_18031A550(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_180406B80(a1);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
