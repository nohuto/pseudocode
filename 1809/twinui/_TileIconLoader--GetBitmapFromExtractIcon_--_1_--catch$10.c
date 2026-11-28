/*
 * XREFs of _TileIconLoader::GetBitmapFromExtractIcon_::_1_::catch$10 @ 0x1803FA85C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall TileIconLoader::GetBitmapFromExtractIcon_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 744),
                           (void *)0x19D,
                           (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
                           a4);
  return &loc_1803FA784;
}
