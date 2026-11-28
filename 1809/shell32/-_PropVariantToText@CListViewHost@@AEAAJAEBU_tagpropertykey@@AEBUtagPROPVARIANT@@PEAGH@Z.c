/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18040FB54
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x18040E39C (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 */

int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        DWORD cch)
{
  WCHAR *v5; // rbx
  __int64 v8; // rcx
  int v9; // edx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  int result; // eax
  __int64 v13; // rax
  PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  v5 = a4;
  if ( a3->vt )
  {
    v13 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
      v13 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v13 )
    {
      FormatDisplayFlagsForKey = (unsigned int)CListViewHost::_GetFormatDisplayFlagsForKey(this, a2);
      result = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, v5, cch);
      if ( result == -2147024774 )
        return 0;
    }
    else
    {
      return PropVariantToString(a3, a4, cch);
    }
  }
  else
  {
    v8 = (int)cch;
    v9 = 0;
    if ( (unsigned __int64)((int)cch - 1LL) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( cch )
        *a4 = 0;
    }
    else
    {
      if ( cch )
      {
        do
        {
          if ( !(2147483646LL - (int)cch + v8) )
            break;
          v10 = *(WCHAR *)((char *)v5 + (char *)&pszStart - (char *)a4);
          if ( !v10 )
            break;
          *v5++ = v10;
          --v8;
        }
        while ( v8 );
      }
      v11 = v5 - 1;
      v9 = -2147024774;
      if ( v8 )
      {
        v11 = v5;
        v9 = 0;
      }
      *v11 = 0;
    }
    return v9;
  }
  return result;
}
