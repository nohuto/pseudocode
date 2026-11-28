/*
 * XREFs of ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z @ 0x180394860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x180396D48 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetDefaultColumnState(CFolderShortcut *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 21) + 128LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
