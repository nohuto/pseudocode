/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z @ 0x69CF4D26
 * Callers:
 *     ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61 (-CreateSearchKey@@YGJPBGK0PAEKPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EnsureCapacity@?$CStaticDynamicBuffer@E$0CEA@@@QAEJI@Z @ 0x69CF4FF8 (-EnsureCapacity@-$CStaticDynamicBuffer@E$0CEA@@@QAEJI@Z.c)
 *     ?FillSearchKeyBuffer@@YGXW4SEARCHKEY_FLAGS@@PAEKKK1K@Z @ 0x69CF5035 (-FillSearchKeyBuffer@@YGXW4SEARCHKEY_FLAGS@@PAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YGKW4SEARCHKEY_FLAGS@@PAEKPAK2@Z @ 0x69CF5249 (-ValidateAndCalculateSearchKeyLength@@YGKW4SEARCHKEY_FLAGS@@PAEKPAK2@Z.c)
 */

signed int __fastcall CreateSearchKeyInternal<576>(
        int a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *lpSrcStr,
        int a5,
        unsigned int a6,
        unsigned int *a7)
{
  const WCHAR *v7; // edi
  WCHAR *v8; // eax
  int v9; // ebx
  signed int v10; // esi
  signed int LastError; // eax
  bool v12; // sf
  unsigned int v13; // eax
  signed int v14; // eax
  bool v15; // sf
  WCHAR *v16; // eax
  signed int v17; // eax
  bool v18; // sf
  unsigned int v19; // edi
  unsigned int v20; // eax
  int v21; // ebx
  HANDLE ProcessHeap; // eax
  LPARAM v24; // [esp-4h] [ebp-278h]
  LPARAM v25; // [esp-4h] [ebp-278h]
  LPARAM v26; // [esp-4h] [ebp-278h]
  LPWSTR v27; // [esp-4h] [ebp-278h]
  int v28; // [esp+10h] [ebp-264h] BYREF
  int v29; // [esp+14h] [ebp-260h]
  int v30; // [esp+18h] [ebp-25Ch]
  LPCWSTR v31; // [esp+1Ch] [ebp-258h] BYREF
  int cchDest; // [esp+20h] [ebp-254h]
  LPWSTR lpDestStr; // [esp+24h] [ebp-250h]
  _BYTE v34[580]; // [esp+28h] [ebp-24Ch] BYREF

  lpDestStr = 0;
  v29 = a5;
  v7 = a2;
  v30 = a1;
  *a7 = 0;
  v31 = lpSrcStr;
  cchDest = 576;
  if ( !IsValidLocaleName(a2) )
    v7 = &pszSubIdList;
  v8 = lpDestStr;
  if ( !lpDestStr )
    v8 = (WCHAR *)v34;
  LODWORD(v24) = 0;
  v9 = LCMapStringEx(v7, 0x30410u, lpSrcStr, -1, v8, cchDest, 0, 0, v24);
  if ( v9 )
  {
LABEL_6:
    v10 = 0;
LABEL_25:
    v19 = 0;
    if ( v9 )
    {
      v20 = ValidateAndCalculateSearchKeyLength(v30, cchDest, &v28, &v31);
      v19 = v20;
      if ( v20 )
      {
        if ( a6 )
        {
          if ( v20 > a6 )
          {
            v19 = 0;
            v10 = -2147024774;
          }
          else
          {
            v21 = v29;
            FillSearchKeyBuffer(v30, cchDest, v28, v31, v29, v20);
            *(_BYTE *)(v21 + v19 - 1) = 0;
          }
        }
      }
    }
    *a7 = v19;
    goto LABEL_32;
  }
  LastError = GetLastError();
  v10 = LastError;
  v12 = LastError < 0;
  if ( LastError > 0 )
  {
    v10 = (unsigned __int16)LastError | 0x80070000;
    v12 = 1;
  }
  if ( !v12 )
  {
LABEL_10:
    v10 = -2147467259;
    goto LABEL_32;
  }
  if ( v10 != -2147024774 )
  {
LABEL_24:
    if ( v10 < 0 )
      goto LABEL_32;
    goto LABEL_25;
  }
  LODWORD(v25) = 0;
  v13 = LCMapStringEx(v7, 0x30410u, v31, -1, 0, 0, 0, 0, v25);
  if ( v13 )
  {
    v10 = CStaticDynamicBuffer<unsigned char,576>::EnsureCapacity(v13);
    if ( v10 < 0 )
      goto LABEL_32;
    v16 = lpDestStr;
    if ( !lpDestStr )
      v16 = (WCHAR *)v34;
    LODWORD(v26) = 0;
    v9 = LCMapStringEx(v7, 0x30410u, v31, -1, v16, cchDest, 0, 0, v26);
    if ( v9 )
      goto LABEL_6;
    v17 = GetLastError();
    v10 = v17;
    v18 = v17 < 0;
    if ( v17 > 0 )
    {
      v10 = (unsigned __int16)v17 | 0x80070000;
      v18 = 1;
    }
    if ( !v18 )
      goto LABEL_10;
    goto LABEL_24;
  }
  v14 = GetLastError();
  v10 = v14;
  v15 = v14 < 0;
  if ( v14 > 0 )
  {
    v10 = (unsigned __int16)v14 | 0x80070000;
    v15 = 1;
  }
  if ( !v15 )
    goto LABEL_10;
LABEL_32:
  if ( lpDestStr )
  {
    v27 = lpDestStr;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v27);
  }
  return v10;
}
