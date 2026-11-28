/*
 * XREFs of ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x18027B520
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18027E4B4 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_CreateRefreshTimer(COperationStatusTileRateChart *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdx
  __int64 result; // rax

  v2 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = -1;
    *((_DWORD *)v2 + 4) = 1015222895;
  }
  else
  {
    v3 = 0LL;
  }
  result = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
    *((_QWORD *)this + 257) = v3;
  return result;
}
