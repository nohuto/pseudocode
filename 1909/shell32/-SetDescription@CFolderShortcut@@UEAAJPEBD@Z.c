/*
 * XREFs of ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x180396400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180396E64 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetDescription(CFolderShortcut *this, const char *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 56LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
