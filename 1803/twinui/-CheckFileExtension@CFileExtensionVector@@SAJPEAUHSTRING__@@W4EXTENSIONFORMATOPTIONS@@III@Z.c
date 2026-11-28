/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180369504
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x18036DC10 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18010A920 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802AC380 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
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
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  HSTRING *v15; // rax
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // r9
  PCWSTR StringRawBuffer; // rax
  __int64 v20; // r8
  const WCHAR *v21; // rdi
  __int64 v22; // r9
  BOOL hasEmbedNull; // [rsp+30h] [rbp-41h] BYREF
  __int64 v25; // [rsp+38h] [rbp-39h] BYREF
  __int64 v26; // [rsp+40h] [rbp-31h]
  __int64 v27; // [rsp+48h] [rbp-29h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v29; // [rsp+58h] [rbp-19h] BYREF
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF

  v29 = a1;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           a3,
           v10,
           (const unsigned __int16 **)&v28,
           (unsigned __int16 *)&hasEmbedNull)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v25,
                (__int64)v28,
                hasEmbedNull,
                v12) >= 0 )
    {
      v13 = v26;
      v14 = v25;
      if ( v26 == -1 )
      {
        if ( v25 )
        {
          do
            ++v13;
          while ( *(_WORD *)(v25 + 2 * v13) );
          goto LABEL_30;
        }
LABEL_29:
        v13 = 0LL;
LABEL_30:
        v26 = v13;
        goto LABEL_31;
      }
      goto LABEL_31;
    }
  }
  else
  {
    v15 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v9);
    if ( Windows::Internal::operator==(&v29, v15) )
    {
      v17 = a2 & 1;
      v11 = v17 != 0 ? 0x80070057 : 0;
      if ( v17
        && Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             a4,
             v16,
             (const unsigned __int16 **)&v28,
             (unsigned __int16 *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v25,
                  (__int64)v28,
                  hasEmbedNull,
                  v18) >= 0 )
      {
        v13 = v26;
        v14 = v25;
        if ( v26 == -1 )
        {
          if ( v25 )
          {
            do
              ++v13;
            while ( *(_WORD *)(v25 + 2 * v13) );
            goto LABEL_30;
          }
          goto LABEL_29;
        }
        goto LABEL_31;
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
      v11 = *StringRawBuffer != 46 ? 0x80070057 : 0;
      if ( *StringRawBuffer == 46 )
      {
        v21 = StringRawBuffer + 1;
        if ( !StrChrW(StringRawBuffer + 1, 46) && !StrChrW(v21, 42) && !StrChrW(v21, 63) )
        {
          v11 = 0;
          goto LABEL_32;
        }
        v11 = -2147024809;
      }
      if ( (v11 & 0x80000000) != 0
        && Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             a5,
             v20,
             (const unsigned __int16 **)&v28,
             (unsigned __int16 *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v25,
                  (__int64)v28,
                  hasEmbedNull,
                  v22) >= 0 )
      {
        v13 = v26;
        v14 = v25;
        if ( v26 == -1 )
        {
          if ( v25 )
          {
            do
              ++v13;
            while ( *(_WORD *)(v25 + 2 * v13) );
            goto LABEL_30;
          }
          goto LABEL_29;
        }
LABEL_31:
        RoOriginateErrorW(v11, (unsigned int)v13, v14);
      }
    }
  }
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return v11;
}
