/*
 * XREFs of _DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor$2 @ 0x18012C8DB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180128DF4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(void ***)(a2 + 56));
  }
}
