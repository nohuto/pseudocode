/*
 * XREFs of _DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor$2 @ 0x18019929D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x18015F7FC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(std::pair<std::wstring,int> **)(a2 + 56));
  }
}
