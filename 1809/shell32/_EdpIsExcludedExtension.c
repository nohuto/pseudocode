/*
 * XREFs of _EdpIsExcludedExtension @ 0x18047C508
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18047C3EC (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpIsExcludedExtension(const WCHAR *a1)
{
  int v1; // ebx
  const WCHAR *ExtensionW; // rbp
  int v3; // edi
  __int64 v4; // rsi
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v3 = 79;
  while ( 1 )
  {
    v4 = (v3 + v1) / 2;
    v5 = CompareStringOrdinal(ExtensionW, -1, off_1805AD960[v4], -1, 1);
    if ( v5 == 2 )
      break;
    if ( v5 == 1 )
    {
      v3 = v4 - 1;
    }
    else if ( v5 == 3 )
    {
      v1 = v4 + 1;
    }
    if ( v3 < v1 )
      return 0;
  }
  return 1;
}
