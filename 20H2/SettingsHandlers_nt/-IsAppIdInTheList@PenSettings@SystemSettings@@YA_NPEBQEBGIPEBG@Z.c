/*
 * XREFs of ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x18016225C
 * Callers:
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x1801622E4 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::PenSettings::IsAppIdInTheList(
        PCNZWCH *this,
        const unsigned __int16 *const *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  char v4; // bl
  unsigned int v6; // ebp
  unsigned int v8; // edi

  v4 = 0;
  v6 = (unsigned int)a2;
  v8 = 0;
  if ( (_DWORD)a2 )
  {
    while ( CompareStringW(0x7Fu, 1u, a3, -1, *this, -1) != 2 )
    {
      ++v8;
      ++this;
      if ( v8 >= v6 )
        return v4;
    }
    return 1;
  }
  return v4;
}
