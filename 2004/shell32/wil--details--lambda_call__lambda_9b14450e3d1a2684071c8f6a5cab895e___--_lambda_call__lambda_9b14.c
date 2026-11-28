/*
 * XREFs of wil::details::lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___::_lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___ @ 0x18027D1E8
 * Callers:
 *     _FileSystemInterruptSource::OpenInterruptHandle_::_1_::dtor$0 @ 0x18013AA12 (_FileSystemInterruptSource--OpenInterruptHandle_--_1_--dtor$0.c)
 * Callees:
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA00 (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA80 (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___::_lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___(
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
