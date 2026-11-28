/*
 * XREFs of _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_1_::dtor$6 @ 0x180096E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring(*(void ***)(a2 + 72));
  }
}
