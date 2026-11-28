/*
 * XREFs of wil::details::ScopeExitFn__lambda_6aaae6a603f8ef7cc706b90da7fced9f___::_ScopeExitFn__lambda_6aaae6a603f8ef7cc706b90da7fced9f___ @ 0x1800593B4
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$0 @ 0x18005C108 (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800704E0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_6aaae6a603f8ef7cc706b90da7fced9f___::_ScopeExitFn__lambda_6aaae6a603f8ef7cc706b90da7fced9f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(*(Microsoft::Diagnostics::AsimovEventBuffer **)a1);
  }
}
