/*
 * XREFs of TraceLoggingCollectionFileClose @ 0x1C0013674
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C0014D70 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingCollectionFileClose(
        const struct _TlgProvider_t *a1,
        ULONGLONG a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        int a12)
{
  __int64 v12; // rcx
  char v13; // r8
  __int16 v14; // r9
  const CHAR *v15; // r10
  __int16 v16; // ax
  __int16 v17; // ax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int16 *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  char *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+B0h] [rbp-50h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  unsigned int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 **p_ProviderMetadataPtr; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *p_KeywordAny; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  char *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  unsigned __int64 *p_KeywordAll; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  char *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  unsigned __int64 *p_RegHandle; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v12 )
      v16 = *(_WORD *)(v12 + 32);
    else
      v16 = 0;
    v21 = v16;
    if ( v12 )
      v17 = *(_WORD *)(v12 + 34);
    else
      v17 = 0;
    v22 = v17;
    *((_WORD *)&hProvider.LevelPlus1 + 2) = a5;
    LOWORD(hProvider.ProviderMetadataPtr) = a6;
    HIDWORD(hProvider.ProviderMetadataPtr) = a7;
    hProvider.KeywordAny = __PAIR64__(a9, a8);
    hProvider.KeywordAll = __PAIR64__(a11, a10);
    LODWORD(hProvider.RegHandle) = a12;
    v24 = &v21;
    v26 = &v22;
    v28 = &v20;
    v20 = v13;
    LOWORD(hProvider.LevelPlus1) = v14;
    v25 = 2LL;
    v27 = 2LL;
    v29 = 1LL;
    TlgCreateSz(&pDesc, v15);
    v32 = 2LL;
    v33 = &hProvider.LevelPlus1 + 1;
    p_hProvider = &hProvider;
    p_ProviderMetadataPtr = &hProvider.ProviderMetadataPtr;
    v37 = (char *)&hProvider.ProviderMetadataPtr + 4;
    p_KeywordAny = &hProvider.KeywordAny;
    v41 = (char *)&hProvider.KeywordAny + 4;
    p_KeywordAll = &hProvider.KeywordAll;
    v45 = (char *)&hProvider.KeywordAll + 4;
    p_RegHandle = &hProvider.RegHandle;
    v34 = 2LL;
    v36 = 2LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 4LL;
    v48 = 4LL;
    TlgWrite(&hProvider, &unk_1C001FDD3, v18, v19, 0xFu, (EVENT_DATA_DESCRIPTOR *)((char *)&hProvider.RegHandle + 4));
  }
}
