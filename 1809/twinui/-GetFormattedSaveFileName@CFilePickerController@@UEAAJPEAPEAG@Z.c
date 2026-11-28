/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180326600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F7938 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180324594 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CFilePickerController::CacheCurrentFileName(this);
  if ( v4 < 0 )
  {
    v5 = 1031LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
         (_QWORD *)this + 142,
         a2);
  if ( v4 < 0 )
  {
    v5 = 1032LL;
    goto LABEL_3;
  }
  return 0LL;
}
