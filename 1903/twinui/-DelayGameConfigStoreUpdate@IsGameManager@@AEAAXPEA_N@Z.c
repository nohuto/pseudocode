/*
 * XREFs of ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180187430
 * Callers:
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180189458 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::DelayGameConfigStoreUpdate(IsGameManager *this, bool *pfShuttingDown)
{
  ULONGLONG TickCount64; // rax
  DWORD v5; // edx

  *pfShuttingDown = 0;
  if ( this->_hShuttingDown.m_ptr )
  {
    TickCount64 = GetTickCount64();
    v5 = 0;
    if ( TickCount64 < this->_ullSoonestTimeToUpdateGCS )
      v5 = LODWORD(this->_ullSoonestTimeToUpdateGCS) - TickCount64;
    if ( WaitForSingleObject(this->_hShuttingDown.m_ptr, v5) )
      this->_ullSoonestTimeToUpdateGCS = GetTickCount() + 1000;
    else
      *pfShuttingDown = 1;
  }
}
