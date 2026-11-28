/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x18027B574
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18027B618 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const WCHAR *a2)
{
  bool result; // al
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdi

  result = 0;
  v4 = 0LL;
  do
  {
    v6 = *((_QWORD *)this + 25);
    if ( (unsigned int)v4 >= *(_DWORD *)(v6 + 48) )
      break;
    v7 = *(_QWORD *)(v6 + 40);
    v8 = 0LL;
    if ( *(_QWORD *)(v7 + 40 * v4 + 16) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v7 + 40 * v4 + 8) + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v8 >= *(_QWORD *)(v7 + 40 * v4 + 16) )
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
