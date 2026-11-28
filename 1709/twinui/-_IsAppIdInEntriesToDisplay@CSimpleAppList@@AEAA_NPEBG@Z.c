/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802BAA20
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BAABC (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const wchar_t *pszAppId)
{
  bool result; // al
  __int64 v4; // rdi
  CAppListHelper *pHelper; // r8
  REGISTERED_NCB_ENTRY *rgEntries; // rbp
  __int64 v8; // rbx
  int v9; // eax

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
      v9 = 0;
    }
    else
    {
LABEL_6:
      v9 = -2147319765;
    }
    v4 = (unsigned int)(v4 + 1);
    result = v9 >= 0;
  }
  while ( !result );
  return result;
}
