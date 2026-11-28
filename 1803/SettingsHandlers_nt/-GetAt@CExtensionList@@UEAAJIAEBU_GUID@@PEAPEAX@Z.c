/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802135B0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180215DE0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v7 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = *(_QWORD *)(v8 + 8LL * a2);
    if ( v9 )
    {
      v11 = *(_QWORD *)(v8 + 8LL * a2);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11 = 0LL;
      v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v9;
      v12 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    v7 = 0;
  }
  if ( v7 >= 0 )
    v7 = (**v4)(v4, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v7;
}
