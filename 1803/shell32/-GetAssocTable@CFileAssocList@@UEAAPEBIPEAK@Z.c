/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x18015DD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x180160A14 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  void *v4; // rcx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v4 = &unk_18057D4E8;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this) )
  {
    v4 = &unk_18057D4D0;
    if ( (*((_DWORD *)this + 24) & 4) == 0 )
      v4 = &unk_18057D500;
    *a2 = 6 - ((*((_DWORD *)this + 24) & 4) != 0);
  }
  else
  {
    v4 = &unk_18057D518;
    *a2 = 13;
  }
  return (const unsigned int *)v4;
}
