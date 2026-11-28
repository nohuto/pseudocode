/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180187938
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801888D0 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        bool *pfPublisherDisabled,
        bool *pfDVRRestricted,
        bool *pfFSECompt,
        bool *pfEFSEDisabled,
        bool *pfIsAGMEnabled,
        bool *pfIsGameLauncher,
        wchar_t *pwszVersion,
        unsigned int *pdwVerLen)
{
  bool *v10; // rax
  unsigned int v11; // esi
  unsigned int v15; // edi
  HRESULT v16; // ebx
  unsigned int v17; // edx
  unsigned int *v19; // r14
  bool v20; // zf
  bool *v21; // rcx
  KnownGameList::AttributeValue value; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  IsGameManager *cntAttributes; // [rsp+90h] [rbp+40h] BYREF
  unsigned int keyId; // [rsp+98h] [rbp+48h] BYREF

  cntAttributes = this;
  v10 = pfFSECompt;
  v11 = 0;
  *pfPublisherDisabled = 0;
  *pfDVRRestricted = 0;
  *v10 = 0;
  v15 = 0;
  *pfEFSEDisabled = 0;
  *pfIsAGMEnabled = 0;
  *pfIsGameLauncher = 0;
  *pwszVersion = 0;
  v16 = pGameEntry->GetAttributeCount(pGameEntry, (wchar_t *)&cntAttributes);
  if ( v16 < 0 )
  {
    v17 = 2210;
    goto LABEL_3;
  }
  v19 = pdwVerLen;
  if ( !(_WORD)cntAttributes )
  {
LABEL_30:
    *v19 = v15;
    return 0LL;
  }
  while ( 1 )
  {
    v16 = pGameEntry->GetAttribute(pGameEntry, v11, &keyId, &value);
    if ( v16 < 0 )
      break;
    switch ( (unsigned __int16)keyId )
    {
      case 0x102u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2221;
          goto LABEL_3;
        }
        *pfPublisherDisabled = value.value != 0;
        break;
      case 0x101u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2227;
          goto LABEL_3;
        }
        *pfDVRRestricted = value.value != 0;
        break;
      case 0x100u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2233;
          goto LABEL_3;
        }
        v20 = value.value == 0;
        v21 = pfFSECompt;
LABEL_24:
        *v21 = !v20;
        break;
      case 0x104u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2239;
          goto LABEL_3;
        }
        v20 = value.value == 0;
        v21 = pfEFSEDisabled;
        goto LABEL_24;
      case 0x140u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2245;
          goto LABEL_3;
        }
        v20 = value.value == 0;
        v21 = pfIsAGMEnabled;
        goto LABEL_24;
      case 0x143u:
        if ( value.type )
        {
          v16 = -2147418113;
          v17 = 2251;
          goto LABEL_3;
        }
        v20 = value.value == 0;
        v21 = pfIsGameLauncher;
        goto LABEL_24;
      case 1u:
        if ( value.type != AttributeDataType_raw )
        {
          v16 = -2147418113;
          v17 = 2257;
          goto LABEL_3;
        }
        v16 = StringCchPrintfW(pwszVersion, *v19, (wchar_t *)L"%*s", value.raw.rawDataLen >> 1, value.raw.rawData);
        if ( v16 < 0 )
        {
          v17 = 2259;
          goto LABEL_3;
        }
        v15 = value.raw.rawDataLen >> 1;
        break;
    }
    if ( ++v11 >= (unsigned __int16)cntAttributes )
      goto LABEL_30;
  }
  v17 = 2217;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v16);
  return (unsigned int)v16;
}
