/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803CD194
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1803D1260 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800FFEE8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180163070 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1803145C4 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  unsigned int v12; // edx
  HSTRING *v13; // rax
  int v14; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v16; // rsi
  __int64 v17; // r9
  BOOL hasEmbedNull; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h]
  __int64 v23; // [rsp+50h] [rbp-11h]
  HSTRING v24; // [rsp+58h] [rbp-9h] BYREF
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  hasEmbedNull = 0;
  v24 = a1;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    v12 = a3;
  }
  else
  {
    v13 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v9);
    if ( Windows::Internal::operator==(&v24, v13) )
    {
      v14 = a2 & 1;
      v11 = v14 != 0 ? 0x80070057 : 0;
      if ( !v14 )
        goto LABEL_17;
      v12 = a4;
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
      v11 = *StringRawBuffer != 46 ? 0x80070057 : 0;
      if ( *StringRawBuffer == 46 )
      {
        v16 = StringRawBuffer + 1;
        if ( !StrChrW(StringRawBuffer + 1, 46) && !StrChrW(v16, 42) && !StrChrW(v16, 63) )
        {
          v11 = 0;
          goto LABEL_17;
        }
        v11 = -2147024809;
      }
      if ( (v11 & 0x80000000) == 0 )
        goto LABEL_17;
      v12 = a5;
    }
  }
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v12,
         v10,
         (const unsigned __int16 **)&v20,
         (unsigned __int16 *)&hasEmbedNull)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v21,
              v20,
              hasEmbedNull) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v21);
    RoOriginateErrorW(v11, (unsigned int)v22, v17);
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v11;
}
