/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803BFC60
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1803C0DF0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  v10 = 0LL;
  v8 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v10, (__int64 *)(*((_QWORD *)this + 2) + 8LL * a2));
    v5 = v10;
    v8 = 0;
  }
  if ( v8 >= 0 )
    v8 = (**v5)(v5, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v8;
}
