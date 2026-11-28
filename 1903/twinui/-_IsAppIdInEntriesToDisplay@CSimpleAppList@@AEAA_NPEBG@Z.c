/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802AAD0C
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802AADB0 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const wchar_t *pszAppId)
{
  bool result; // al
  __int64 v4; // rbx
  CAppListHelper *pHelper; // r8
  REGISTERED_NCB_ENTRY *rgEntries; // rbp
  __int64 v8; // rdi

  result = 0;
  v4 = 0LL;
  do
  {
    pHelper = this->_pHelper;
    if ( (unsigned int)v4 >= pHelper->_cEntries )
      break;
    rgEntries = pHelper->_rgEntries;
    v8 = 0LL;
    if ( rgEntries[v4].rgAppIds._celem )
    {
      while ( CompareStringOrdinal(rgEntries[v4].rgAppIds._parray[v8], -1, pszAppId, -1, 1) != 2 )
      {
        if ( ++v8 >= rgEntries[v4].rgAppIds._celem )
          goto LABEL_6;
      }
      result = 1;
    }
    else
    {
LABEL_6:
      result = 0;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( !result );
  return result;
}
