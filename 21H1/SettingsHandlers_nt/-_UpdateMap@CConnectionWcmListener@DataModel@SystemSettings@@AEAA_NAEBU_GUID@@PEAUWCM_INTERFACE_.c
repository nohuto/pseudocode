/*
 * XREFs of ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A8F28
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A84B0 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A86F0 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A8A50 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A8E44 (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 * Callees:
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A9168 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A935C (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A940C (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  struct WCM_INTERFACE_PROPERTIES *v3; // rdi
  char v6; // bl
  __int64 v7; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rsi
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  char v15; // [rsp+20h] [rbp-508h]
  _BYTE v16[16]; // [rsp+40h] [rbp-4E8h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-4C8h] BYREF
  int v19; // [rsp+64h] [rbp-4C4h]
  char v20; // [rsp+27Dh] [rbp-2ABh]
  _QWORD v21[2]; // [rsp+2A0h] [rbp-288h] BYREF
  int v22; // [rsp+2B4h] [rbp-274h]
  char v23; // [rsp+4CDh] [rbp-5Bh]
  ATL::CAtlException *v24; // [rsp+4F0h] [rbp-38h] BYREF

  v3 = a3;
  v6 = 0;
  v15 = 0;
  memset_0(a3, 0, 0x248uLL);
  v7 = *((_QWORD *)this + 23);
  if ( v7 && (*(int (__fastcall **)(__int64, const struct _GUID *, _QWORD *))(*(_QWORD *)v7 + 80LL))(v7, a2, v17) >= 0 )
  {
    SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v8, (struct WCM_INTERFACE_PROPERTIES *)v17);
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
    try
    {
      if ( !(unsigned __int8)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
                               (char *)this + 232,
                               v18,
                               v21)
        || v19 > v22
        || v19 == v22
        && ((v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 23) + 56LL))(
                               *((_QWORD *)this + 23),
                               v16),
             v17[0] == *v10)
         && v17[1] == v10[1]
         || v20
         && !v23
         && ((v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 23) + 56LL))(
                                *((_QWORD *)this + 23),
                                v16),
              v21[0] != *v11)
          || v21[1] != v11[1])) )
      {
        v6 = 1;
        v15 = 1;
        ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
          (char *)this + 232,
          v18,
          v17);
        v12 = v17;
        v13 = 4LL;
        do
        {
          *(_OWORD *)v3 = *v12;
          *((_OWORD *)v3 + 1) = v12[1];
          *((_OWORD *)v3 + 2) = v12[2];
          *((_OWORD *)v3 + 3) = v12[3];
          *((_OWORD *)v3 + 4) = v12[4];
          *((_OWORD *)v3 + 5) = v12[5];
          *((_OWORD *)v3 + 6) = v12[6];
          v3 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v3 + 128);
          *((_OWORD *)v3 - 1) = v12[7];
          v12 += 8;
          --v13;
        }
        while ( v13 );
        *(_OWORD *)v3 = *v12;
        *((_OWORD *)v3 + 1) = v12[1];
        *((_OWORD *)v3 + 2) = v12[2];
        *((_OWORD *)v3 + 3) = v12[3];
        *((_QWORD *)v3 + 8) = *((_QWORD *)v12 + 8);
      }
    }
    catch ( ATL::CAtlException *v24 )
    {
      v6 = v15;
      v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
    }
    if ( v9 )
      LeaveCriticalSection(v9);
  }
  return v6;
}
