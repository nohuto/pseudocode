/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x1800A7C00
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x1800A24D0 (-SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800A6228 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1800A6570 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x1800A67AC (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::IsAppointmentActivationId @ 0x1800A6AC8 (_anonymous_namespace_--IsAppointmentActivationId.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800A6FD0 (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803B43A4 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall SyncActionProtocolSettings(LPCWCH lpString2)
{
  GUID **v2; // rbx
  __int64 v3; // rdx
  int DefaultAppId; // eax
  const unsigned __int16 *v5; // rdx
  unsigned __int16 **v6; // r9
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r9
  int v9; // eax
  unsigned __int16 **v10; // r8
  unsigned __int16 *v11; // rbx
  unsigned __int16 **v12; // r9
  HKEY v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // r9d
  int v16; // eax
  LPCWCH lpString2a; // [rsp+38h] [rbp-29h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v20; // [rsp+50h] [rbp-11h] BYREF
  __int64 v21; // [rsp+58h] [rbp-9h]
  __int64 v22; // [rsp+60h] [rbp-1h]
  LPCWCH v23; // [rsp+68h] [rbp+7h] BYREF
  __int64 v24; // [rsp+70h] [rbp+Fh]
  __int64 v25; // [rsp+78h] [rbp+17h]
  LPCWCH lpString1; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+88h] [rbp+27h]
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  unsigned __int16 *v29; // [rsp+98h] [rbp+37h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+3Fh]
  __int64 v31; // [rsp+A8h] [rbp+47h]
  void *ppv; // [rsp+D0h] [rbp+6Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, &ppv) >= 0 )
  {
    lpString1 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v27 = -1LL;
    v28 = -1LL;
    if ( (int)anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)lpString2, (unsigned __int16 **)&lpString1) >= 0 )
    {
      if ( anonymous_namespace_::IsAppointmentActivationId(lpString2) )
      {
        v2 = (GUID **)off_180441CE0;
        do
        {
          lpString2a = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v3 = (__int64)*v2;
          v18 = -1LL;
          v19 = -1LL;
          DefaultAppId = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, v3, (unsigned __int16 **)&lpString2a);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
          {
            v20 = 0LL;
            v21 = 0LL;
            v22 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
            v5 = (const unsigned __int16 *)*v2;
            v21 = -1LL;
            v22 = -1LL;
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                        (ImmersiveAssociationHelpers *)lpString1,
                        v5,
                        (void **)&v20,
                        v6) >= 0 )
              (*(void (__fastcall **)(void *, unsigned __int16 *, GUID *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                v20,
                *v2,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          ++v2;
        }
        while ( v2 != &`CRunnableTask::QueryInterface'::`2'::qit );
      }
      else
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(lpString2, &v20, v7) >= 0 )
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v20,
                      (void **)&v23,
                      v8) >= 0 )
          {
            lpString2a = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v18 = -1LL;
            v19 = -1LL;
            v9 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v20, (unsigned __int16 **)&lpString2a);
            if ( v9 == -2147023741 || v9 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                v23,
                v20,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(lpString2, &v29, v10) >= 0 )
        {
          lpString2a = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v11 = v29;
          v18 = -1LL;
          v19 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v29,
                      (void **)&lpString2a,
                      v12) < 0 )
          {
            ClearUserChoice(v13, v11, v14, v15);
          }
          else
          {
            v23 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            v24 = -1LL;
            v25 = -1LL;
            v16 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v11, (unsigned __int16 **)&v23);
            if ( v16 == -2147023741 || v16 >= 0 && CompareStringOrdinal(lpString1, -1, v23, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                lpString2a,
                v11,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
