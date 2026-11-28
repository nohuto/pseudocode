/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1803F3964
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F23E0 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1803F3BDC (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1803F4010 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  HRESULT MFURank; // ebx
  __int64 *v3; // r14
  bool v4; // zf
  LONG v5; // eax
  unsigned __int64 v6; // rsi
  __int64 (__fastcall ***v7)(void *, GUID *, __int64 *); // rbx
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    MFURank = 0;
    v3 = (__int64 *)((char *)this + 48);
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        ppropvar.vt = 11;
        v4 = (*((_BYTE *)this + 576) & 1) == 0;
        ppropvar.iVal = -1;
        if ( v4 )
          ppropvar.iVal = 0;
        MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_AppContract_Pinned,
                    &ppropvar);
        if ( MFURank >= 0 )
        {
          ppropvar.vt = 11;
          v4 = (*((_BYTE *)this + 576) & 2) == 0;
          ppropvar.iVal = -1;
          if ( v4 )
            ppropvar.iVal = 0;
          MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      &PKEY_AppContract_Hidden,
                      &ppropvar);
          if ( MFURank >= 0 )
          {
            v5 = *((_DWORD *)this + 145);
            ppropvar.vt = 19;
            ppropvar.lVal = v5;
            MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppContract_PinnedOrder,
                        &ppropvar);
            if ( MFURank >= 0 )
            {
              MFURank = CExtensionListItem::_GetMFURank(this, (double *)&psz);
              if ( MFURank >= 0 )
              {
                ppropvar.vt = 5;
                ppropvar.hVal.QuadPart = (LONGLONG)psz;
                MFURank = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                            ppv,
                            &PKEY_AppContract_Relevance,
                            &ppropvar);
                if ( MFURank >= 0 )
                {
                  v6 = 0LL;
                  do
                  {
                    if ( v6 >= 8 )
                      break;
                    psz = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(
                           this,
                           (&off_180595760)[v6],
                           (unsigned __int16 **)&psz) >= 0 )
                    {
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_180595760 + v6 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree((LPVOID)psz);
                    v6 += 2LL;
                  }
                  while ( MFURank >= 0 );
                  if ( MFURank >= 0 )
                  {
                    v7 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
                    MFURank = (**v7)(v7, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v3);
                    *((_BYTE *)this + 584) = 0;
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)MFURank;
}
