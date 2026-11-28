/*
 * XREFs of ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800EB100
 * Callers:
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E3C80 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010D490 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180125700 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::DataModel::FormatMessageArgAlloc(
        SystemSettings::DataModel *this,
        const void *a2,
        const void *a3,
        DWORD a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        ...)
{
  signed int LastError; // eax
  int v7; // ebx
  IMalloc *v8; // rcx
  va_list Arguments[2]; // [rsp+40h] [rbp-38h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  Arguments[1] = (va_list)-2LL;
  *(_QWORD *)Buffer = 0LL;
  Arguments[0] = (va_list)&a6;
  v12 = -1LL;
  v13 = -1LL;
  if ( FormatMessageW((unsigned int)this | 0x100, a2, (DWORD)a3, a4, Buffer, 0, Arguments) )
  {
    Arguments[0] = 0LL;
LABEL_6:
    v8 = (IMalloc *)&pszDefault;
    if ( *(_QWORD *)Buffer )
      v8 = *(IMalloc **)Buffer;
    v7 = CoAllocString(v8, a5);
    goto LABEL_9;
  }
  LastError = GetLastError();
  v7 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v7 = LastError;
  Arguments[0] = 0LL;
  if ( v7 >= 0 )
    goto LABEL_6;
LABEL_9:
  if ( *(_QWORD *)Buffer )
    LocalFree(*(HLOCAL *)Buffer);
  return (unsigned int)v7;
}
