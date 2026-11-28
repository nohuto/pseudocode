/*
 * XREFs of ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1803956B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180396E18 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetWorkingDirectory(CFolderShortcut *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 19) + 64LL))(
             *((_QWORD *)this + 19),
             a2,
             a3);
  return result;
}
