/*
 * XREFs of ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x1803968A0
 * Callers:
 *     ?SetShowCmd@CFolderShortcut@@W7EAAJH@Z @ 0x18011FA80 (-SetShowCmd@CFolderShortcut@@W7EAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180396E18 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetShowCmd(CFolderShortcut *this, unsigned int a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 120LL))(*((_QWORD *)this + 20), a2);
  return result;
}
