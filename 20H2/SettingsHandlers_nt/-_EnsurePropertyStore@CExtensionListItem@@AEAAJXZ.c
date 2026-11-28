/*
 * XREFs of ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801D9994
 * Callers:
 *     ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D9350 (-GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1801D9C10 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1801D9D7C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExtensionListItem::_EnsurePropertyStore(CExtensionListItem *this)
{
  HRESULT MFURank; // ebx
  __int64 *v3; // r14
  LONG v4; // eax
  unsigned __int64 v5; // rsi
  __int64 (__fastcall ***v6)(void *, GUID *, __int64 *); // rbx
  __int64 v7; // rcx
  void *v8; // rcx
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  MFURank = *((_QWORD *)this + 4) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 4) )
  {
    v3 = (__int64 *)((char *)this + 48);
    if ( !*((_QWORD *)this + 6) || *((_BYTE *)this + 584) )
    {
      ppv = 0LL;
      MFURank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( MFURank >= 0 )
      {
        ppropvar.vt = 11;
        ppropvar.iVal = -((*((_DWORD *)this + 144) & 1) != 0);
        MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_AppContract_Pinned,
                    &ppropvar);
        if ( MFURank >= 0 )
        {
          ppropvar.vt = 11;
          ppropvar.iVal = -((*((_DWORD *)this + 144) & 2) != 0);
          MFURank = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      &PKEY_AppContract_Hidden,
                      &ppropvar);
          if ( MFURank >= 0 )
          {
            v4 = *((_DWORD *)this + 145);
            ppropvar.vt = 19;
            ppropvar.lVal = v4;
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
                  v5 = 0LL;
                  do
                  {
                    if ( v5 >= 8 )
                      break;
                    psz = 0LL;
                    if ( CExtensionListItem::_GetCustomStringProperty(
                           this,
                           (&off_18039BCA0)[v5],
                           (unsigned __int16 **)&psz) >= 0 )
                    {
                      MFURank = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( MFURank >= 0 )
                      {
                        MFURank = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                    ppv,
                                    *(&off_18039BCA0 + v5 + 1),
                                    &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    CoTaskMemFree((LPVOID)psz);
                    v5 += 2LL;
                  }
                  while ( MFURank >= 0 );
                  if ( MFURank >= 0 )
                  {
                    v6 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
                    v7 = *v3;
                    if ( *v3 )
                    {
                      *v3 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
                    }
                    MFURank = (**v6)(v6, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v3);
                    *((_BYTE *)this + 584) = 0;
                  }
                }
              }
            }
          }
        }
      }
      v8 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)MFURank;
}
