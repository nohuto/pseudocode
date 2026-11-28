/*
 * XREFs of wil::details::lambda_call__lambda_092d1335235fa82e137c483850c1f331___::_lambda_call__lambda_092d1335235fa82e137c483850c1f331___ @ 0x18018DE30
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::dtor$3 @ 0x1802B9F1B (_Microsoft--Diagnostics--UserManager--AddNewUsers_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_092d1335235fa82e137c483850c1f331___::_lambda_call__lambda_092d1335235fa82e137c483850c1f331___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WTSFreeMemory(**(PVOID **)a1);
  }
}
