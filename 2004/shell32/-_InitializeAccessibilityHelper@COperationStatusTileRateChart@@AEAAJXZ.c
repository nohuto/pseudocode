/*
 * XREFs of ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x18031039C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18030FB44 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeAccessibilityHelper(COperationStatusTileRateChart *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 110) )
    return 2147549183LL;
  *((_QWORD *)this + 110) = *((_QWORD *)this + 1);
  *((_DWORD *)this + 222) = 10000;
  return result;
}
