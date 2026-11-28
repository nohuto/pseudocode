/*
 * XREFs of ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x1802B1FA0
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802B1C40 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B1D70 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileActivateBehavior::_TileActivationTypeFromInputModifiers(
        CTileActivateBehavior *this,
        char uInputModifiers)
{
  if ( (uInputModifiers & 0xC) != 0 )
    return 2 - (unsigned int)((uInputModifiers & 3) != 0);
  else
    return 0LL;
}
