/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BD580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1802BB698 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CFilePickerController::CacheCurrentFileName(this);
  if ( v4 < 0 )
  {
    v7 = 1033LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
         (__int64 *)this + 142,
         a2,
         v5,
         v6);
  if ( v4 < 0 )
  {
    v7 = 1034LL;
    goto LABEL_3;
  }
  return 0LL;
}
