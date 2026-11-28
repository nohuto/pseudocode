/*
 * XREFs of std::function_long___cdecl(unsigned_short___int)_::function_long___cdecl(unsigned_short___int)___lambda_1bc44c6816a57fbfaa4aff198956e489__&_ @ 0x18018A01C
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018A710 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_unsigned_short___int__::function_long___cdecl_unsigned_short___int____lambda_1bc44c6816a57fbfaa4aff198956e489____(
        __int64 a1,
        _OWORD *a2)
{
  char *v4; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = off_180479D20;
  *(_OWORD *)(v4 + 8) = *a2;
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
