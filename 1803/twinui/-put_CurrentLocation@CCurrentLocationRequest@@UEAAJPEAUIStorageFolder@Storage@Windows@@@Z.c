/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1802A24E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA2D8 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  signed int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  struct Windows::Storage::IStorageFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  CallingProcessPackageFamilyName = *((_BYTE *)this + 32) != 0 ? 0x8000000E : 0;
  if ( !*((_BYTE *)this + 32) )
  {
    CoTaskMemFree(*((LPVOID *)this + 9));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                        (CCurrentLocationRequest *)((char *)this + 72),
                                        v5);
    if ( CallingProcessPackageFamilyName >= 0 && *((struct Windows::Storage::IStorageFolder **)this + 10) != a2 )
    {
      v7 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
      v7 = (struct Windows::Storage::IStorageFolder *)*((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
