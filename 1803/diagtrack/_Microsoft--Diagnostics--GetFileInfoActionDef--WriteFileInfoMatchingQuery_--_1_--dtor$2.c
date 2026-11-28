/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_1_::dtor$2 @ 0x1801EDB31
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~2u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 160));
  }
}
