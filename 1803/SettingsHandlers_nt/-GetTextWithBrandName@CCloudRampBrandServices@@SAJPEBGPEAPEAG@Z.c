/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18024C160
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801B6950 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800ADE6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(const WCHAR *a1, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  const WCHAR *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // edi
  unsigned __int64 v9; // r9
  int v10; // eax
  HSTRING v11; // rbx
  int v12; // eax
  unsigned int v13; // r15d
  const WCHAR **v14; // r14
  const wchar_t *StringRawBuffer; // rax
  HSTRING v16; // rcx
  const unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  HSTRING stringReplaceWith[4]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING stringReplaced[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[32]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v4 = -1LL;
  v5 = 0LL;
  v24 = -1LL;
  v25 = -1LL;
  v23 = 0LL;
  v8 = SHLoadIndirectString(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", pszOutBuf, 0x104u, 0LL);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszOutBuf[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(
            v7,
            v6,
            (const unsigned __int16 *)pszOutBuf,
            v9,
            v21,
            (STRSAFE_LPWSTR *)&v23);
    v5 = v23;
    v8 = v10;
  }
  if ( v8 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v28, a1);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)stringReplaceWith, v5);
    v11 = 0LL;
    string = 0LL;
    if ( a1 )
    {
      v12 = Windows::Internal::String::_InitializeHelper(&string, a1);
      v11 = string;
      v8 = v12;
    }
    else
    {
      v8 = -2147467261;
    }
    if ( v8 >= 0 )
    {
      v13 = 0;
      v14 = (const WCHAR **)off_1802BFF70;
      while ( v8 >= 0 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v11, 0LL);
        if ( wcsstr(StringRawBuffer, (const wchar_t *)*v14) )
        {
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)stringReplaced,
            *v14);
          v8 = WindowsReplaceString(v11, stringReplaced[0], stringReplaceWith[0], &string);
          if ( v8 >= 0 )
          {
            v16 = v11;
            v11 = string;
            WindowsDeleteString(v16);
          }
        }
        ++v13;
        ++v14;
        if ( v13 >= 3 )
        {
          if ( v8 >= 0 )
          {
            v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
            do
              ++v4;
            while ( v17[v4] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v17, v4, v21, a2);
          }
          break;
        }
      }
    }
    if ( v11 )
      WindowsDeleteString(v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v23);
  return (unsigned int)v8;
}
