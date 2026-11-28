/*
 * XREFs of ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z @ 0x1803A2AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B00A4 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBinCount(CRecycleBinManager *this, int *a2)
{
  int v2; // ebx
  int *v5; // rax

  v2 = 0;
  *a2 = 0;
  if ( (int)CRecycleBinManager::_InitializeAllBins(this) >= 0 )
  {
    v5 = (int *)*((_QWORD *)this + 8);
    if ( v5 )
      v2 = *v5;
    *a2 = v2;
  }
  return 0LL;
}
