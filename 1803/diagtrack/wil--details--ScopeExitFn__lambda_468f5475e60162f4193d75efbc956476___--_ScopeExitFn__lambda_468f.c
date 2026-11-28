/*
 * XREFs of wil::details::ScopeExitFn__lambda_468f5475e60162f4193d75efbc956476___::_ScopeExitFn__lambda_468f5475e60162f4193d75efbc956476___ @ 0x180046F80
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$0 @ 0x180049974 (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E5B0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_468f5475e60162f4193d75efbc956476___::_ScopeExitFn__lambda_468f5475e60162f4193d75efbc956476___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(*(Microsoft::Diagnostics::AsimovEventBuffer **)a1);
  }
}
