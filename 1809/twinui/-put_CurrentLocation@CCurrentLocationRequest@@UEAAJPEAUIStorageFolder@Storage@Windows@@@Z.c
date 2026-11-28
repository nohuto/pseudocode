/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180309EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  signed int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  __int64 v6; // rcx
  struct Windows::Storage::IStorageFolder *v8; // [rsp+30h] [rbp+8h] BYREF

  CallingProcessPackageFamilyName = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
  {
    CoTaskMemFree(*((LPVOID *)this + 9));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                        (CCurrentLocationRequest *)((char *)this + 72),
                                        v5);
    if ( CallingProcessPackageFamilyName >= 0 && *((struct Windows::Storage::IStorageFolder **)this + 10) != a2 )
    {
      v8 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
      v6 = *((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = a2;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
