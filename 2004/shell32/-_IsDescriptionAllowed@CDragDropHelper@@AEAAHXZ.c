/*
 * XREFs of ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x18025323C
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802517F8 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180251D88 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18025205C (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_IsDescriptionAllowed(CDragDropHelper *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 46) || (*((_BYTE *)this + 200) & 1) != 0 )
    return 1LL;
  return result;
}
