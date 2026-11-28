/*
 * XREFs of ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x180395420
 * Callers:
 *     ?GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z @ 0x1801203F0 (-GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180397568 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetHotkey(CFolderShortcut *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 20) + 96LL))(
             *((_QWORD *)this + 20),
             a2);
  return result;
}
