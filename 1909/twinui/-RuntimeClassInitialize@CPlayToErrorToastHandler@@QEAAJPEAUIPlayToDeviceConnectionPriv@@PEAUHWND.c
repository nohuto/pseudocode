/*
 * XREFs of ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x18039AE34
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1803971B4 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039CBE8 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::RuntimeClassInitialize(
        CPlayToErrorToastHandler *this,
        struct IUnknown *a2,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v8; // ebx
  int v10; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 16) = a3;
  v8 = AgileGitPtr::Initialize(
         (CPlayToErrorToastHandler *)((char *)this + 64),
         (enum AgileReferenceOptions)a2,
         &GUID_55446690_c275_46dc_94ae_6b783c04c425,
         a2);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 136,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 104,
             (__int64)a5,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
        *((_QWORD *)this + 11) = -1LL;
        *((_QWORD *)this + 12) = -1LL;
        v8 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->__vftable[1].QueryInterface)(a2, (char *)this + 80);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IUnknown *, CPlayToErrorToastHandler *, char *, int *))a2->__vftable[2].QueryInterface)(
                 a2,
                 this,
                 (char *)this + 72,
                 &v10);
          if ( v8 >= 0 )
          {
            if ( v10 )
              CPlayToErrorToastHandler::_UnregisterEventHandler(this);
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
