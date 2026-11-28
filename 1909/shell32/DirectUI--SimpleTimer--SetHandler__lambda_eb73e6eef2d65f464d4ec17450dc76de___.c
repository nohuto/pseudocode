/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___ @ 0x1802CFA64
 * Callers:
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1802DE3D8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = off_18058FDE0;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
