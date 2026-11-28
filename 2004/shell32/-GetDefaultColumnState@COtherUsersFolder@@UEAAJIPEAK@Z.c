/*
 * XREFs of ?GetDefaultColumnState@COtherUsersFolder@@UEAAJIPEAK@Z @ 0x180367010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::GetDefaultColumnState(COtherUsersFolder *this, int a2, unsigned int *a3)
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
    v3 = unk_1805D634C;
  }
  *a3 = v3;
  return v4;
}
