/*
 * XREFs of SHRegGetBoolUSValueW @ 0x180003B90
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800A9800 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x180054B10 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  const wchar_t *v5; // rbx
  const wchar_t *v7; // rsi
  wchar_t *pvDefaultData; // rax
  DWORD dwDefaultDataSize; // ecx
  _DWORD *v11; // r9
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  _DWORD *v16; // r9
  const wchar_t *v17; // r10
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  _DWORD *v22; // r9
  const wchar_t *v23; // r10
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  _DWORD *v28; // r9
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // r8d
  _DWORD *v33; // r9
  const wchar_t *v34; // r10
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  int v38; // r8d
  _DWORD *v39; // r9
  const wchar_t *v40; // r10
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  DWORD pdwType; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-244h] BYREF
  _DWORD pvData[132]; // [rsp+50h] [rbp-238h] BYREF

  pcbData[0] = 520;
  pdwType = 1;
  v5 = L"NO";
  v7 = L"YES";
  if ( fDefault )
  {
    pvDefaultData = L"YES";
    dwDefaultDataSize = 8;
  }
  else
  {
    pvDefaultData = L"NO";
    dwDefaultDataSize = 6;
  }
  if ( !SHRegGetUSValueW(pszSubKey, pszValue, &pdwType, pvData, pcbData, fIgnoreHKCU, pvDefaultData, dwDefaultDataSize) )
  {
    if ( pdwType - 3 <= 1 )
      return pvData[0] != 0;
    if ( pdwType - 1 <= 1 )
    {
      v11 = pvData;
      do
      {
        v12 = *v7++;
        v11 = (_DWORD *)((char *)v11 + 2);
        v13 = v12 + 32;
        if ( (unsigned int)(v12 - 65) > 0x19 )
          v13 = v12;
        v14 = *((unsigned __int16 *)v11 - 1);
        v15 = v14 + 32;
        if ( (unsigned int)(v14 - 65) > 0x19 )
          v15 = *((unsigned __int16 *)v11 - 1);
      }
      while ( v13 && v13 == v15 );
      if ( v13 == v15 )
        return 1;
      v16 = pvData;
      v17 = L"TRUE";
      do
      {
        v18 = *v17++;
        v16 = (_DWORD *)((char *)v16 + 2);
        v19 = v18 + 32;
        if ( (unsigned int)(v18 - 65) > 0x19 )
          v19 = v18;
        v20 = *((unsigned __int16 *)v16 - 1);
        v21 = v20 + 32;
        if ( (unsigned int)(v20 - 65) > 0x19 )
          v21 = *((unsigned __int16 *)v16 - 1);
      }
      while ( v19 && v19 == v21 );
      if ( v19 == v21 )
        return 1;
      v22 = pvData;
      v23 = L"1";
      do
      {
        v24 = *v23++;
        v22 = (_DWORD *)((char *)v22 + 2);
        v25 = v24 + 32;
        if ( (unsigned int)(v24 - 65) > 0x19 )
          v25 = v24;
        v26 = *((unsigned __int16 *)v22 - 1);
        v27 = v26 + 32;
        if ( (unsigned int)(v26 - 65) > 0x19 )
          v27 = *((unsigned __int16 *)v22 - 1);
      }
      while ( v25 && v25 == v27 );
      if ( v25 == v27 )
        return 1;
      v28 = pvData;
      do
      {
        v29 = *v5++;
        v28 = (_DWORD *)((char *)v28 + 2);
        v30 = v29 + 32;
        if ( (unsigned int)(v29 - 65) > 0x19 )
          v30 = v29;
        v31 = *((unsigned __int16 *)v28 - 1);
        v32 = v31 + 32;
        if ( (unsigned int)(v31 - 65) > 0x19 )
          v32 = *((unsigned __int16 *)v28 - 1);
      }
      while ( v30 && v30 == v32 );
      if ( v30 == v32 )
        return 0;
      v33 = pvData;
      v34 = L"FALSE";
      do
      {
        v35 = *v34++;
        v33 = (_DWORD *)((char *)v33 + 2);
        v36 = v35 + 32;
        if ( (unsigned int)(v35 - 65) > 0x19 )
          v36 = v35;
        v37 = *((unsigned __int16 *)v33 - 1);
        v38 = v37 + 32;
        if ( (unsigned int)(v37 - 65) > 0x19 )
          v38 = *((unsigned __int16 *)v33 - 1);
      }
      while ( v36 && v36 == v38 );
      if ( v36 == v38 )
        return 0;
      v39 = pvData;
      v40 = L"0";
      do
      {
        v41 = *v40++;
        v39 = (_DWORD *)((char *)v39 + 2);
        v42 = v41 + 32;
        if ( (unsigned int)(v41 - 65) > 0x19 )
          v42 = v41;
        v43 = *((unsigned __int16 *)v39 - 1);
        v44 = v43 + 32;
        if ( (unsigned int)(v43 - 65) > 0x19 )
          v44 = *((unsigned __int16 *)v39 - 1);
      }
      while ( v42 && v42 == v44 );
      if ( v42 == v44 )
        return 0;
    }
  }
  return fDefault;
}
