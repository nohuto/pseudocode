/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18043185C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x18042FE74 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 */

__int64 __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        DWORD cch)
{
  WCHAR *v5; // rbx
  __int64 v8; // rdx
  HRESULT v9; // ecx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  __int64 v12; // rax
  PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  v5 = a4;
  if ( a3->vt )
  {
    v12 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
      v12 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v12 )
    {
      FormatDisplayFlagsForKey = (unsigned int)CListViewHost::_GetFormatDisplayFlagsForKey(this, a2);
      v9 = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, v5, cch);
      if ( v9 == -2147024774 )
        return 0;
    }
    else
    {
      return (unsigned int)PropVariantToString(a3, a4, cch);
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
      if ( v8 )
        v11 = v5;
      v9 = v8 == 0 ? 0x8007007A : 0;
      *v11 = 0;
    }
  }
  return (unsigned int)v9;
}
