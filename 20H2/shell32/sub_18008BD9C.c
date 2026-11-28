/*
 * XREFs of sub_18008BD9C @ 0x18008BD9C
 * Callers:
 *     sub_18008B9AC @ 0x18008B9AC (sub_18008B9AC.c)
 *     SHELL32_792 @ 0x18008BB80 (SHELL32_792.c)
 *     sub_18021ACB0 @ 0x18021ACB0 (sub_18021ACB0.c)
 * Callees:
 *     sub_180033798 @ 0x180033798 (sub_180033798.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008BD9C(
        IShellFolder *psfParent,
        __int64 a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 result; // rax

  *a5 = -1;
  if ( !a2 )
    return sub_180033798(psfParent, a3, a4, a5);
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, _DWORD *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             a4,
             a5);
  if ( *a5 == -1 )
    return sub_180033798(psfParent, a3, a4, a5);
  if ( !(_DWORD)result )
    return result;
  if ( (_DWORD)result == -2147483638 )
    return 2147483658LL;
  else
    return sub_180033798(psfParent, a3, a4, a5);
}
