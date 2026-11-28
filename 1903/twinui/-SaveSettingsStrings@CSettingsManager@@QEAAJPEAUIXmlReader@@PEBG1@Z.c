/*
 * XREFs of ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801CCF48
 * Callers:
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801CC0C0 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CSettingsManager::SaveSettingsStrings(
        CSettingsManager *this,
        IXmlReader *pReader,
        const wchar_t *pszTitleRegkey,
        const wchar_t *pszUrlRegkey)
{
  int v7; // esi
  int v8; // ebx
  CSettingsManager *cAttrsNum; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  const wchar_t *pszScratch; // [rsp+48h] [rbp+10h] BYREF

  cAttrsNum = this;
  v7 = 0;
  v8 = pReader->GetAttributeCount(pReader, (unsigned int *)&cAttrsNum);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)cAttrsNum == (pszUrlRegkey != 0LL) + (pszTitleRegkey != 0LL) )
    {
      pszScratch = 0LL;
      if ( pszTitleRegkey )
      {
        v8 = pReader->MoveToAttributeByName(pReader, L"title", 0LL);
        if ( !v8 )
        {
          v8 = pReader->GetValue(pReader, &pszScratch, 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              (HKEY__ *)0xFFFFFFFF80000001LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              pszTitleRegkey,
              (BYTE *)pszScratch);
            v7 = 1;
          }
        }
      }
      if ( pszUrlRegkey )
      {
        v8 = pReader->MoveToAttributeByName(pReader, L"url", 0LL);
        if ( !v8 )
        {
          v8 = pReader->GetValue(pReader, &pszScratch, 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              (HKEY__ *)0xFFFFFFFF80000001LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              pszUrlRegkey,
              (BYTE *)pszScratch);
            ++v7;
          }
        }
      }
    }
    if ( (_DWORD)cAttrsNum != v7 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
