/*
 * XREFs of ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x1804DA5A8
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DA914 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DAD2C (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB19C (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804DB6C0 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_GetMaxAllowedResults(CTypeAheadFramework *this, int a2)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v2 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v3 = 2;
  }
  else
  {
    v3 = 0;
    if ( (v2 & 6) == 6 )
      v3 = 12;
  }
  v4 = v3 + a2;
  result = 25LL;
  if ( (int)(v4 - 25) >= 0 )
    return v4;
  return result;
}
