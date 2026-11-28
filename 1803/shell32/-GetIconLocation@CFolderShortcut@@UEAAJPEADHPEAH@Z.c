/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x180332360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x18033411C (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(CFolderShortcut *this, char *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, int *))(**((_QWORD **)this + 21) + 128LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4);
  return result;
}
