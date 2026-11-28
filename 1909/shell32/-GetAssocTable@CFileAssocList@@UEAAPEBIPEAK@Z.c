/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1801A2A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1801A61A0 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  void *v4; // rcx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v4 = &unk_1805FAAF0;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this) )
  {
    v4 = &unk_1805FAAD8;
    if ( (*((_DWORD *)this + 24) & 4) == 0 )
      v4 = &unk_1805FAB08;
    *a2 = 6 - ((*((_DWORD *)this + 24) & 4) != 0);
  }
  else
  {
    v4 = &unk_1805FAB20;
    *a2 = 13;
  }
  return (const unsigned int *)v4;
}
