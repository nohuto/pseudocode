/*
 * XREFs of ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x180228484
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x180226A28 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180226FC4 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1802272A4 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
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
