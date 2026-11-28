/*
 * XREFs of _DesktopAppXExecuteCommandBase::SubstituteParameterTemplate_::_1_::dtor$1 @ 0x18019A317
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x18015F7FC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::SubstituteParameterTemplate_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(std::pair<std::wstring,int> **)(a2 + 128));
  }
}
