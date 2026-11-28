/*
 * XREFs of ?get_Label@CActivationErrorPopupCommand@@UEAAJPEAPEAG@Z @ 0x18012AA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801234C8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopupCommand::get_Label(
        CActivationErrorPopupCommand *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  unsigned int v4; // edx
  int v5; // ebx
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  unsigned __int16 v11; // [rsp+60h] [rbp+10h] BYREF
  unsigned __int16 *v12; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = *((_DWORD *)this + 6);
  v5 = -2147467259;
  v10 = 0LL;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v4,
         a3,
         (const unsigned __int16 **)&v12,
         &v11) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v8,
           (__int64)v12,
           v11);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *a2 = v6;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v5;
}
