/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1802C7F9C
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1802BC160 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1802CB030 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___ @ 0x1802B9C40 (FileOperationHelpers--PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int v2; // edi
  __int64 v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned int *))(**((_QWORD **)this + 141) + 56LL))(
         *((_QWORD *)this + 141),
         (char *)this + 16,
         &v5);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 141) + 24LL))(
           *((_QWORD *)this + 141),
           *((_QWORD *)this + 70));
    if ( v2 == -2147023673 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        v6 = *((_QWORD *)this + 23);
        v7 = &v6;
        FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___(v3, &v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
      }
      *((_BYTE *)this + 316) = 1;
      v2 = 0;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 6) + 136LL))((char *)this + 48);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 141) + 64LL))(*((_QWORD *)this + 141), v5);
  }
  return (unsigned int)v2;
}
