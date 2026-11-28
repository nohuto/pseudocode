/*
 * XREFs of SHRegGetBoolUSValueW @ 0x180070D60
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800E91D0 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x180070F60 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  _BOOL8 v4; // rbx
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rsi
  wchar_t *pvDefaultData; // rax
  unsigned __int16 *v9; // r9
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  unsigned __int16 *v14; // r9
  const wchar_t *v15; // r10
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  unsigned __int16 *v20; // r9
  const wchar_t *v21; // r10
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  unsigned __int16 *v26; // r9
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  int v30; // r8d
  unsigned __int16 *v31; // r9
  const wchar_t *v32; // r10
  int v33; // ecx
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  unsigned __int16 *v37; // r9
  const wchar_t *v38; // r10
  int v39; // ecx
  int v40; // edx
  int v41; // ecx
  int v42; // r8d
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD pvData[132]; // [rsp+50h] [rbp-B0h] BYREF

  pdwType = 1;
  pcbData[0] = 520;
  LODWORD(v4) = fDefault;
  v5 = L"YES";
  v6 = L"NO";
  pvDefaultData = L"YES";
  if ( !fDefault )
    pvDefaultData = L"NO";
  if ( !SHRegGetUSValueW(pszSubKey, pszValue, &pdwType, pvData, pcbData, fIgnoreHKCU, pvDefaultData, fDefault ? 8 : 6) )
  {
    if ( pdwType - 3 > 1 )
    {
      if ( pdwType - 1 <= 1 )
      {
        v9 = (unsigned __int16 *)pvData;
        do
        {
          v10 = *v5++;
          v11 = v10 + 32;
          if ( (unsigned int)(v10 - 65) > 0x19 )
            v11 = v10;
          v12 = *v9++;
          v13 = v12 + 32;
          if ( (unsigned int)(v12 - 65) > 0x19 )
            v13 = v12;
        }
        while ( v11 && v11 == v13 );
        if ( v11 == v13 )
          goto LABEL_41;
        v14 = (unsigned __int16 *)pvData;
        v15 = L"TRUE";
        do
        {
          v16 = *v15++;
          v17 = v16 + 32;
          if ( (unsigned int)(v16 - 65) > 0x19 )
            v17 = v16;
          v18 = *v14++;
          v19 = v18 + 32;
          if ( (unsigned int)(v18 - 65) > 0x19 )
            v19 = v18;
        }
        while ( v17 && v17 == v19 );
        if ( v17 == v19 )
          goto LABEL_41;
        v20 = (unsigned __int16 *)pvData;
        v21 = L"1";
        do
        {
          v22 = *v21++;
          v23 = v22 + 32;
          if ( (unsigned int)(v22 - 65) > 0x19 )
            v23 = v22;
          v24 = *v20++;
          v25 = v24 + 32;
          if ( (unsigned int)(v24 - 65) > 0x19 )
            v25 = v24;
        }
        while ( v23 && v23 == v25 );
        if ( v23 == v25 )
        {
LABEL_41:
          LODWORD(v4) = 1;
        }
        else
        {
          v26 = (unsigned __int16 *)pvData;
          do
          {
            v27 = *v6++;
            v28 = v27 + 32;
            if ( (unsigned int)(v27 - 65) > 0x19 )
              v28 = v27;
            v29 = *v26++;
            v30 = v29 + 32;
            if ( (unsigned int)(v29 - 65) > 0x19 )
              v30 = v29;
          }
          while ( v28 && v28 == v30 );
          if ( v28 == v30 )
            goto LABEL_40;
          v31 = (unsigned __int16 *)pvData;
          v32 = L"FALSE";
          do
          {
            v33 = *v32++;
            v34 = v33 + 32;
            if ( (unsigned int)(v33 - 65) > 0x19 )
              v34 = v33;
            v35 = *v31++;
            v36 = v35 + 32;
            if ( (unsigned int)(v35 - 65) > 0x19 )
              v36 = v35;
          }
          while ( v34 && v34 == v36 );
          if ( v34 == v36 )
            goto LABEL_40;
          v37 = (unsigned __int16 *)pvData;
          v38 = L"0";
          do
          {
            v39 = *v38++;
            v40 = v39 + 32;
            if ( (unsigned int)(v39 - 65) > 0x19 )
              v40 = v39;
            v41 = *v37++;
            v42 = v41 + 32;
            if ( (unsigned int)(v41 - 65) > 0x19 )
              v42 = v41;
          }
          while ( v40 && v40 == v42 );
          if ( v40 == v42 )
LABEL_40:
            LODWORD(v4) = 0;
        }
      }
    }
    else
    {
      return pvData[0] != 0;
    }
  }
  return v4;
}
