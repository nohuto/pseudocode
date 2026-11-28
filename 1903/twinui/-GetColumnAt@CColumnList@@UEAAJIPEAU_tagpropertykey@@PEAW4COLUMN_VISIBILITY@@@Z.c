/*
 * XREFs of ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x180414160
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CColumnList::GetColumnAt(
        CColumnList *this,
        int iIndex,
        _tagpropertykey *pkey,
        COLUMN_VISIBILITY *pcv)
{
  unsigned int v4; // ebx
  _DSA *m_hdsa; // rcx
  _GUID *ItemPtr; // rax

  v4 = 0;
  *pkey = PKEY_Null;
  *pcv = CV_INVALID;
  m_hdsa = this->_dsaColInfo.m_hdsa;
  if ( m_hdsa )
  {
    ItemPtr = (_GUID *)g_pfn_DSA_GetItemPtr(m_hdsa, iIndex);
    pkey->fmtid = *ItemPtr;
    pkey->pid = ItemPtr[1].Data1;
    *pcv = *(COLUMN_VISIBILITY *)&ItemPtr[1].Data2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
