/*
 * XREFs of ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x1803319B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x180334014 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::EnumSearches(CFolderShortcut *this, struct IEnumExtraSearch **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumExtraSearch **))(**((_QWORD **)this + 21) + 112LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
