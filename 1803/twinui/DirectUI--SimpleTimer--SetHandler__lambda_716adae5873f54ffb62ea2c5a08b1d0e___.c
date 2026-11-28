/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_716adae5873f54ffb62ea2c5a08b1d0e___ @ 0x1803280C8
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18032BCA0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_716adae5873f54ffb62ea2c5a08b1d0e___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &off_180437D88;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
