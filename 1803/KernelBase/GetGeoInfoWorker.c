/*
 * XREFs of GetGeoInfoWorker @ 0x180018658
 * Callers:
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x1800B9CE0 (GetGeoInfoEx.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x18001882C (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x180018B60 (NlsConvertIntegerToString.c)
 *     GetStringTableEntry @ 0x180020A00 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall GetGeoInfoWorker(unsigned int *GeoInfoFromGeoId, unsigned int a2, wchar_t *a3, int a4)
{
  size_t v5; // r14
  unsigned int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  wchar_t *v12; // r10
  int StringTableEntry; // ebx
  const wchar_t *v14; // r10
  size_t v15; // rax
  unsigned int v16; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  ULONG v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  _BYTE v30[160]; // [rsp+30h] [rbp-79h] BYREF

  v5 = a4;
  memset_0(v30, 0, sizeof(v30));
  v8 = 0;
  if ( a2 == 13 )
  {
    GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
    if ( !GeoInfoFromGeoId )
    {
LABEL_32:
      v22 = a2 - 12;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          v12 = L"001";
          goto LABEL_9;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          v28 = *((unsigned __int16 *)GeoInfoFromGeoId + 39);
LABEL_41:
          v29 = 0LL;
LABEL_42:
          NlsConvertIntegerToString(v28, 10LL, v29, v30, 80);
          v12 = (wchar_t *)v30;
          goto LABEL_9;
        }
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 1 )
              {
LABEL_24:
                v21 = 1004;
LABEL_25:
                RtlSetLastWin32Error(v21);
                return 0LL;
              }
              v28 = *GeoInfoFromGeoId;
              goto LABEL_41;
            }
            v12 = (wchar_t *)(GeoInfoFromGeoId + 15);
            if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88
              && *((_WORD *)GeoInfoFromGeoId + 31) == 88
              && *((_WORD *)GeoInfoFromGeoId + 38) )
            {
              v28 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
              v29 = 3LL;
              goto LABEL_42;
            }
          }
          else
          {
            v12 = (wchar_t *)(GeoInfoFromGeoId + 22);
          }
        }
        else
        {
          v12 = (wchar_t *)(GeoInfoFromGeoId + 20);
        }
      }
      else
      {
        NlsConvertIntegerToString(*((unsigned __int16 *)GeoInfoFromGeoId + 38), 10LL, 3LL, v30, 80);
        v12 = (wchar_t *)v30;
      }
LABEL_8:
      if ( v12 )
      {
LABEL_9:
        StringTableEntry = NlsStrLenW(v12);
        goto LABEL_10;
      }
      return 0LL;
    }
    a2 = 17;
  }
  if ( a2 > 0xB )
    goto LABEL_32;
  if ( a2 == 11 )
    return 0LL;
  v9 = a2 - 2;
  if ( !v9 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 1);
    goto LABEL_8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 7);
    goto LABEL_8;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 15);
    goto LABEL_8;
  }
  v18 = v11 - 1;
  if ( !v18 )
  {
    v12 = (wchar_t *)(GeoInfoFromGeoId + 17);
    goto LABEL_8;
  }
  v19 = v18 - 3;
  if ( !v19 )
    goto LABEL_27;
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 == 1 )
      return 0LL;
    goto LABEL_24;
  }
  StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v30, 80LL, 6LL);
  if ( !StringTableEntry )
  {
LABEL_27:
    StringTableEntry = GetStringTableEntry(*GeoInfoFromGeoId, v30, 80LL, 5LL);
    if ( !StringTableEntry )
    {
      v21 = 87;
      goto LABEL_25;
    }
  }
  v14 = (const wchar_t *)v30;
LABEL_10:
  v15 = StringTableEntry;
  v16 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return v16;
  if ( (int)v5 < (int)v16 )
  {
    v21 = 122;
    goto LABEL_25;
  }
  if ( StringCchCopyNW(a3, v5, v14, v15) >= 0 )
    return v16;
  return v8;
}
