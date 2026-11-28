/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___ @ 0x180456760
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045A4DC (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &off_1804AC810;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
