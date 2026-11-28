/*
 * XREFs of TraceLoggingIntegerOverflow @ 0x1C001932C
 * Callers:
 *     AllocDeviceResources @ 0x1C002E2C8 (AllocDeviceResources.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingIntegerOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r9d
  __int16 v4; // ax
  __int16 v5; // ax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int16 v8; // [rsp+30h] [rbp-79h] BYREF
  __int16 v9; // [rsp+34h] [rbp-75h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+38h] [rbp-71h] BYREF
  __int16 *v11; // [rsp+70h] [rbp-39h]
  __int64 v12; // [rsp+78h] [rbp-31h]
  __int16 *v13; // [rsp+80h] [rbp-29h]
  __int64 v14; // [rsp+88h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp-19h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+A0h] [rbp-9h]
  __int64 v17; // [rsp+A8h] [rbp-1h]
  unsigned int *v18; // [rsp+B0h] [rbp+7h]
  __int64 v19; // [rsp+B8h] [rbp+Fh]
  const unsigned __int16 **p_ProviderMetadataPtr; // [rsp+C0h] [rbp+17h]
  __int64 v21; // [rsp+C8h] [rbp+1Fh]
  char *v22; // [rsp+D0h] [rbp+27h]
  __int64 v23; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v4 = *(_WORD *)(v2 + 32);
    else
      v4 = 0;
    v8 = v4;
    if ( v2 )
      v5 = *(_WORD *)(v2 + 34);
    else
      v5 = 0;
    v9 = v5;
    hProvider.LevelPlus1 = 110;
    v11 = &v8;
    *(&hProvider.LevelPlus1 + 1) = v3;
    v13 = &v9;
    hProvider.ProviderMetadataPtr = (const unsigned __int16 *)352;
    v12 = 2LL;
    v14 = 2LL;
    TlgCreateSz(&pDesc, "onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v17 = 4LL;
    v18 = &hProvider.LevelPlus1 + 1;
    p_hProvider = &hProvider;
    p_ProviderMetadataPtr = &hProvider.ProviderMetadataPtr;
    v22 = (char *)&hProvider.ProviderMetadataPtr + 4;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 4LL;
    TlgWrite(&hProvider, &unk_1C0020430, v6, v7, 9u, (EVENT_DATA_DESCRIPTOR *)&hProvider.KeywordAll);
  }
}
