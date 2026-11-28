/*
 * XREFs of wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___ @ 0x180256928
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025712C (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___(
        __int64 a1)
{
  FileSystemInterruptSource *v2; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( !**(_DWORD **)a1 )
    {
      v2 = *(FileSystemInterruptSource **)(a1 + 8);
      if ( *((_DWORD *)v2 + 42) != -1 )
      {
        FileSystemInterruptSource::CheckOplockRefresh(v2);
        FileSystemInterruptSource::CheckResetAttempts(*(FileSystemInterruptSource **)(a1 + 8));
      }
    }
  }
}
