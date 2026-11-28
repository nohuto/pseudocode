/*
 * XREFs of std::function_long___cdecl(unsigned_short_____ptr64_int)_::function_long___cdecl(unsigned_short_____ptr64_int)___lambda_5ad1244f052c2a46cc8d86bbac325648__&___ptr64_ @ 0x1801190EC
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801196DC (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_unsigned_short_____ptr64_int__::function_long___cdecl_unsigned_short_____ptr64_int____lambda_5ad1244f052c2a46cc8d86bbac325648______ptr64_(
        __int64 a1,
        _OWORD *a2)
{
  char *v4; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = off_1803FF1B8;
  *(_OWORD *)(v4 + 8) = *a2;
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
