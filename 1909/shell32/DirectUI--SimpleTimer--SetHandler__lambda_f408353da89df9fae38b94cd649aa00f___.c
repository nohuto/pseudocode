/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___ @ 0x1802CFACC
 * Callers:
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802E51A4 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &off_18058FDE8;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
