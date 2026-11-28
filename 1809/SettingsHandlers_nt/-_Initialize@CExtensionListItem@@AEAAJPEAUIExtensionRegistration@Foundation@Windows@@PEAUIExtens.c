/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x18021A840
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18021411C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  __int64 result; // rax
  struct IExtensionStateManager *v7; // rax
  struct Windows::Foundation::IExtensionRegistration *v8; // [rsp+38h] [rbp+10h] BYREF

  result = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
    {
      v8 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
      v8 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    v7 = (struct IExtensionStateManager *)*((_QWORD *)this + 5);
    if ( v7 != a3 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)a3 + 8LL))(a3);
        v7 = (struct IExtensionStateManager *)*((_QWORD *)this + 5);
      }
      v8 = v7;
      *((_QWORD *)this + 5) = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    *((_BYTE *)this + 584) = 0;
    return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
             a3,
             this,
             (char *)this + 56);
  }
  return result;
}
