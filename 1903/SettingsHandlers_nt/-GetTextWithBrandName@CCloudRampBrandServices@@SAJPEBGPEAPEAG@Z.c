/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18021D06C
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801897C0 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800D8AD0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F3E64 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetBrandName@CCloudRampBrandServices@@SAJPEAPEAG@Z @ 0x18021CFD4 (-GetBrandName@CCloudRampBrandServices@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(const WCHAR *a1, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  int BrandName; // edi
  HSTRING v6; // rbx
  int v7; // eax
  unsigned int v8; // r15d
  const WCHAR **v9; // r14
  const wchar_t *StringRawBuffer; // rax
  HSTRING v11; // rcx
  const unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-79h]
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  HSTRING stringReplaceWith[4]; // [rsp+50h] [rbp-49h] BYREF
  HSTRING stringReplaced[4]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-9h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v4 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  BrandName = CCloudRampBrandServices::GetBrandName(&v18);
  if ( BrandName >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, a1);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)stringReplaceWith,
      (const WCHAR *)v18);
    v6 = 0LL;
    string = 0LL;
    if ( a1 )
    {
      v7 = Windows::Internal::String::_InitializeHelper(&string, a1);
      v6 = string;
      BrandName = v7;
    }
    else
    {
      BrandName = -2147467261;
    }
    if ( BrandName >= 0 )
    {
      v8 = 0;
      v9 = (const WCHAR **)off_18026AD20;
      while ( BrandName >= 0 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v6, 0LL);
        if ( wcsstr(StringRawBuffer, (const wchar_t *)*v9) )
        {
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)stringReplaced,
            *v9);
          BrandName = WindowsReplaceString(v6, stringReplaced[0], stringReplaceWith[0], &string);
          if ( BrandName >= 0 )
          {
            v11 = v6;
            v6 = string;
            WindowsDeleteString(v11);
          }
        }
        ++v8;
        ++v9;
        if ( v8 >= 3 )
        {
          if ( BrandName >= 0 )
          {
            v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v6, 0LL);
            do
              ++v4;
            while ( v12[v4] );
            BrandName = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v12, v4, v16, a2);
          }
          break;
        }
      }
    }
    if ( v6 )
      WindowsDeleteString(v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v18);
  return (unsigned int)BrandName;
}
