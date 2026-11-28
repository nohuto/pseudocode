/*
 * XREFs of ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180106574
 * Callers:
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010AAA0 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180181620 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180198DF0 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800ADE6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC0B0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::DataModel::FormatMessageArgAlloc(
        SystemSettings::DataModel *this,
        const void *a2,
        const void *a3,
        DWORD a4,
        STRSAFE_LPWSTR *a5,
        unsigned __int16 **a6,
        ...)
{
  DWORD v7; // edi
  int v9; // r14d
  unsigned __int64 v10; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  signed int LastError; // eax
  int v14; // ebx
  const unsigned __int16 *v15; // r8
  LPWSTR lpBuffer; // [rsp+20h] [rbp-50h]
  va_list Arguments[2]; // [rsp+40h] [rbp-30h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  Arguments[1] = (va_list)-2LL;
  v7 = (unsigned int)a3;
  v9 = (int)this;
  *(_QWORD *)Buffer = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Arguments[0] = (va_list)&a6;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  v10 = -1LL;
  v20 = -1LL;
  v21 = -1LL;
  if ( FormatMessageW(v9 | 0x100, a2, v7, a4, Buffer, 0, Arguments) )
  {
    Arguments[0] = 0LL;
LABEL_6:
    v15 = (const unsigned __int16 *)&PreviousValue;
    if ( *(_QWORD *)Buffer )
      v15 = *(const unsigned __int16 **)Buffer;
    do
      ++v10;
    while ( v15[v10] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v15, v10, (__int64)lpBuffer, a5);
    goto LABEL_10;
  }
  LastError = GetLastError();
  v14 = LastError;
  if ( LastError > 0 )
    v14 = (unsigned __int16)LastError | 0x80070000;
  Arguments[0] = 0LL;
  if ( v14 >= 0 )
    goto LABEL_6;
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  return (unsigned int)v14;
}
