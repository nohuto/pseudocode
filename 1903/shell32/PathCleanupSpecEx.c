/*
 * XREFs of PathCleanupSpecEx @ 0x180213F78
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1802086D8 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180208B04 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 * Callees:
 *     PathCleanupSpec @ 0x18001628C (PathCleanupSpec.c)
 *     PathTruncateKeepExtension @ 0x180214B0C (PathTruncateKeepExtension.c)
 */

__int64 __fastcall PathCleanupSpecEx(const WCHAR *a1, WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = PathCleanupSpec(a1, a2);
  if ( (v4 & 0x80000008) != 0 && a1 && (unsigned int)PathTruncateKeepExtension(a1, a2) )
    return v4 & 0x7FFFFFF3 | 4;
  return v4;
}
