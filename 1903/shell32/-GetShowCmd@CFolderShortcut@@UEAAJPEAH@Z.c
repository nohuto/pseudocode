/*
 * XREFs of ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x180395B90
 * Callers:
 *     ?GetShowCmd@CFolderShortcut@@W7EAAJPEAH@Z @ 0x180120410 (-GetShowCmd@CFolderShortcut@@W7EAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180397568 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetShowCmd(CFolderShortcut *this, int *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 112LL))(*((_QWORD *)this + 20), a2);
  return result;
}
