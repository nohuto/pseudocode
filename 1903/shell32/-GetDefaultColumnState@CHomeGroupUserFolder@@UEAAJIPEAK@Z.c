/*
 * XREFs of ?GetDefaultColumnState@CHomeGroupUserFolder@@UEAAJIPEAK@Z @ 0x180483490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::GetDefaultColumnState(CHomeGroupUserFolder *this, int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = 0;
  if ( a2 )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    v3 = unk_1805B03E4;
  }
  *a3 = v3;
  return v4;
}
