/*
 * XREFs of ?GetDefaultColumnState@CLayoutFolder@@UEAAJIPEAK@Z @ 0x1802C7160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetDefaultColumnState(CLayoutFolder *this, int a2, unsigned int *a3)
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
    v3 = unk_1805ABAE4;
  }
  *a3 = v3;
  return v4;
}
