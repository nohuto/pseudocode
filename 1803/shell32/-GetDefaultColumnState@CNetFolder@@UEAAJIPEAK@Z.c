/*
 * XREFs of ?GetDefaultColumnState@CNetFolder@@UEAAJIPEAK@Z @ 0x18031F670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::GetDefaultColumnState(CNetFolder *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = 0;
  if ( a2 >= 6 )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    v3 = *((_DWORD *)&unk_180531B34 + 8 * a2);
  }
  *a3 = v3;
  return v4;
}
