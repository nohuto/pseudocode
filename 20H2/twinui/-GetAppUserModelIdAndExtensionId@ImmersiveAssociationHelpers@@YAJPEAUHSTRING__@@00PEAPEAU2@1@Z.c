/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1803E7E74
 * Callers:
 *     GetAppIdFromProgId @ 0x1803E81A4 (GetAppIdFromProgId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E7C8C (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        ImmersiveAssociationHelpers *this,
        HSTRING a2,
        HSTRING a3,
        _QWORD *a4,
        HSTRING *a5)
{
  int ExtensionRegistration; // ebx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ExtensionRegistration = RoGetExtensionRegistration(this, a2, a3, &v13);
  if ( ExtensionRegistration >= 0 )
  {
    a5 = 0LL;
    v10 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, HSTRING **))(*(_QWORD *)v10 + 80LL))(v10, &a5);
    if ( ExtensionRegistration >= 0 )
    {
      v14 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
                  &a5,
                  &v14) >= 0 )
      {
        v15 = 0LL;
        v11 = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v15);
        if ( ExtensionRegistration >= 0 )
          ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 72LL))(v15, a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)ExtensionRegistration;
}
