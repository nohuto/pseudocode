/*
 * XREFs of GetGeoInfoWorker @ 0x18006AED0
 * Callers:
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x1800CFCB0 (GetGeoInfoEx.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18001AD68 (NlsConvertIntegerToString.c)
 *     GetStringTableEntry @ 0x18001EA80 (GetStringTableEntry.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180041420 (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x18006AFBC (GetGeoInfoFromGeoId.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall GetGeoInfoWorker(__int64 GeoInfoFromGeoId, unsigned int a2, wchar_t *a3, int a4)
{
  size_t v5; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  wchar_t *v11; // r10
  int StringTableEntry; // ebx
  const wchar_t *v13; // r10
  size_t v14; // rax
  unsigned int v15; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  ULONG v20; // ecx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  ULONG v27; // ecx
  unsigned int v28; // r8d
  wchar_t v29[80]; // [rsp+30h] [rbp-79h] BYREF

  v5 = a4;
  memset_0(v29, 0, sizeof(v29));
  if ( a2 == 13 )
  {
    GeoInfoFromGeoId = GetGeoInfoFromGeoId(*(unsigned int *)(GeoInfoFromGeoId + 56));
    if ( !GeoInfoFromGeoId )
    {
LABEL_30:
      v21 = a2 - 12;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          v11 = L"001";
          goto LABEL_9;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          v27 = *(unsigned __int16 *)(GeoInfoFromGeoId + 78);
LABEL_41:
          v28 = 0;
LABEL_42:
          NlsConvertIntegerToString(v27, 0xAu, v28, v29, 0x50u);
          v11 = v29;
LABEL_9:
          StringTableEntry = NlsStrLenW(v11);
          goto LABEL_10;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              if ( v26 != 1 )
              {
LABEL_22:
                v20 = 1004;
LABEL_39:
                RtlSetLastWin32Error(v20);
                return 0LL;
              }
              v27 = *(_DWORD *)GeoInfoFromGeoId;
              goto LABEL_41;
            }
            v11 = (wchar_t *)(GeoInfoFromGeoId + 60);
            if ( *(_WORD *)(GeoInfoFromGeoId + 60) == 88
              && *(_WORD *)(GeoInfoFromGeoId + 62) == 88
              && *(_WORD *)(GeoInfoFromGeoId + 76) )
            {
              v27 = *(unsigned __int16 *)(GeoInfoFromGeoId + 76);
              v28 = 3;
              goto LABEL_42;
            }
          }
          else
          {
            v11 = (wchar_t *)(GeoInfoFromGeoId + 88);
          }
        }
        else
        {
          v11 = (wchar_t *)(GeoInfoFromGeoId + 80);
        }
      }
      else
      {
        NlsConvertIntegerToString(*(unsigned __int16 *)(GeoInfoFromGeoId + 76), 0xAu, 3u, v29, 0x50u);
        v11 = v29;
      }
LABEL_8:
      if ( !v11 )
        return 0LL;
      goto LABEL_9;
    }
    a2 = 17;
  }
  if ( a2 > 0xB )
    goto LABEL_30;
  if ( a2 == 11 )
    return 0LL;
  v8 = a2 - 2;
  if ( !v8 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 4);
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 28);
    goto LABEL_8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 60);
    goto LABEL_8;
  }
  v17 = v10 - 1;
  if ( !v17 )
  {
    v11 = (wchar_t *)(GeoInfoFromGeoId + 68);
    goto LABEL_8;
  }
  v18 = v17 - 3;
  if ( !v18 )
    goto LABEL_24;
  v19 = v18 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
      return 0LL;
    goto LABEL_22;
  }
  StringTableEntry = GetStringTableEntry(*(_DWORD *)GeoInfoFromGeoId, v29, 80, 6);
  if ( !StringTableEntry )
  {
LABEL_24:
    StringTableEntry = GetStringTableEntry(*(_DWORD *)GeoInfoFromGeoId, v29, 80, 5);
    if ( !StringTableEntry )
    {
      v20 = 87;
      goto LABEL_39;
    }
  }
  v13 = v29;
LABEL_10:
  v14 = StringTableEntry;
  v15 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return v15;
  if ( (int)v5 < (int)v15 )
  {
    v20 = 122;
    goto LABEL_39;
  }
  if ( StringCchCopyNW(a3, v5, v13, v14) >= 0 )
    return v15;
  return 0LL;
}
