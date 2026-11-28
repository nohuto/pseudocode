/*
 * XREFs of sub_18028B704 @ 0x18028B704
 * Callers:
 *     sub_180287DB0 @ 0x180287DB0 (sub_180287DB0.c)
 *     sub_180289AA8 @ 0x180289AA8 (sub_180289AA8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 */

__int64 __fastcall sub_18028B704(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // rcx

  result = sub_180289B98(a1, a2, a3, a4, a5);
  if ( !(_DWORD)result )
  {
    v10 = *(_QWORD *)(a1 + 88);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, IShellFolder *, __int64, const ITEMIDLIST *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               a3,
               a4);
  }
  return result;
}
