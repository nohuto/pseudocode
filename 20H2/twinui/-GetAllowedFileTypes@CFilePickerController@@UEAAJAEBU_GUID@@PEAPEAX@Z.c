/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180316050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803059B4 (-GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v12[1] = -2LL;
  *a3 = 0LL;
  v6 = **((_DWORD **)this + 38);
  if ( v6 )
  {
    if ( v6 == 1
      && (*(int (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 6) + 152LL))((char *)this + 48, &v13) >= 0 )
    {
      v12[0] = 0LL;
      v8 = *((_QWORD *)this + 57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v13, v12);
      if ( v7 >= 0 )
      {
        v15 = 0LL;
        v9 = v12[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v15);
        if ( v7 >= 0 )
        {
          v14 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v15 + 64LL))(
                 v15,
                 &v14);
          if ( v7 >= 0 )
            v7 = (**v14)(v14, a2, a3);
          v10 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v10)[2])(v10);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)CPickerController::GetDisplayedFileExtensions(
                           (CFilePickerController *)((char *)this + 48),
                           a2,
                           a3);
  }
  return (unsigned int)v7;
}
