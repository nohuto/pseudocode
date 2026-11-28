/*
 * XREFs of ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x180397A04
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180397B24 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180397CEC (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_AddFormat(CDevicesCharmSQMWriter *this, wchar_t *pszFormat)
{
  wchar_t *szFormats; // rdi
  wchar_t v3; // si
  signed int v5; // ebx
  __int64 v6; // rcx
  wchar_t *v7; // rax
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  signed __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax

  szFormats = this->_szFormats;
  v3 = this->_szFormats[0];
  v5 = 0;
  if ( !wcsstr(this->_szFormats, pszFormat) )
  {
    if ( !v3 )
      return (unsigned int)StringCchCatW(szFormats, 0x80uLL, pszFormat);
    v6 = 128LL;
    v7 = szFormats;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v8 = 128 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = (char *)&szFormats[v8];
      v10 = 128 - v8;
      if ( v8 != 128 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L";" - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      v5 = v10 == 0 ? 0x8007007A : 0;
      *(_WORD *)v14 = 0;
    }
    if ( v5 >= 0 )
      return (unsigned int)StringCchCatW(szFormats, 0x80uLL, pszFormat);
  }
  return (unsigned int)v5;
}
