/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18016C720
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x180168710 (-SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18016B960 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18016BC30 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x18016BD34 (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::IsAppointmentActivationId @ 0x18016C050 (_anonymous_namespace_--IsAppointmentActivationId.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18016C29C (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18047A434 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall SyncActionProtocolSettings(const wchar_t *pszUriScheme)
{
  const wchar_t *const *v2; // rbx
  const wchar_t *v3; // rdx
  int DefaultAppId; // eax
  const wchar_t *v5; // rdx
  int v6; // eax
  const wchar_t *cchStringData; // rbx
  HKEY__ *v8; // rcx
  bool v9; // r8
  unsigned int v10; // r9d
  int v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentApp; // [rsp+30h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUriScheme; // [rsp+48h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+60h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+78h] [rbp+17h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActionName; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+A8h] [rbp+47h]
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spApplicationAssociationRegistration; // [rsp+D0h] [rbp+6Fh] BYREF

  spApplicationAssociationRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApplicationAssociationRegistration);
  if ( SHCreateAssociationRegistration(
         &GUID_fc0be3a5_6be4_423c_b287_248934e379c7,
         (void **)&spApplicationAssociationRegistration.ptr_) >= 0 )
  {
    spszAppUserModelId._cchStringData = 0LL;
    spszAppUserModelId._cchStringDataCapacity = 0LL;
    spszActionName._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppUserModelId._cchStringData);
    spszAppUserModelId._cchStringDataCapacity = -1LL;
    spszActionName._pszStringData = (wchar_t *)-1LL;
    if ( (int)anonymous_namespace_::GetDefaultAppId(
                spApplicationAssociationRegistration.ptr_,
                pszUriScheme,
                (wchar_t **)&spszAppUserModelId._cchStringData) >= 0 )
    {
      if ( anonymous_namespace_::IsAppointmentActivationId(pszUriScheme) )
      {
        v2 = c_rgszAppointmentActivationIds;
        do
        {
          spszCurrentApp._cchStringData = 0LL;
          spszCurrentApp._cchStringDataCapacity = 0LL;
          spszUriScheme._pszStringData = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
          v3 = *v2;
          spszCurrentApp._cchStringDataCapacity = -1LL;
          spszUriScheme._pszStringData = (wchar_t *)-1LL;
          DefaultAppId = anonymous_namespace_::GetDefaultAppId(
                           spApplicationAssociationRegistration.ptr_,
                           v3,
                           (wchar_t **)&spszCurrentApp._cchStringData);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0
            && CompareStringOrdinal(
                 (LPCWCH)spszAppUserModelId._cchStringData,
                 -1,
                 (LPCWCH)spszCurrentApp._cchStringData,
                 -1,
                 0) != 2 )
          {
            spszUriScheme._cchStringData = 0LL;
            spszUriScheme._cchStringDataCapacity = 0LL;
            spszProgId._pszStringData = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
            v5 = *v2;
            spszUriScheme._cchStringDataCapacity = -1LL;
            spszProgId._pszStringData = (wchar_t *)-1LL;
            if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                   (const wchar_t *)spszAppUserModelId._cchStringData,
                   v5,
                   (wchar_t **)&spszUriScheme._cchStringData) >= 0 )
              spApplicationAssociationRegistration.ptr_->SetProgIdAsDefault(
                spApplicationAssociationRegistration.ptr_,
                (const wchar_t *)spszUriScheme._cchStringData,
                *v2,
                AT_URLPROTOCOL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
          ++v2;
        }
        while ( v2 != (const wchar_t *const *)`CRunnableTask::QueryInterface'::`2'::qit );
      }
      else
      {
        spszUriScheme._cchStringData = 0LL;
        spszUriScheme._cchStringDataCapacity = 0LL;
        spszProgId._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
        spszUriScheme._cchStringDataCapacity = -1LL;
        spszProgId._pszStringData = (wchar_t *)-1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    pszUriScheme,
                    (wchar_t **)&spszUriScheme._cchStringData) >= 0 )
        {
          spszProgId._cchStringData = 0LL;
          spszProgId._cchStringDataCapacity = 0LL;
          spszAppUserModelId._pszStringData = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProgId._cchStringData);
          spszProgId._cchStringDataCapacity = -1LL;
          spszAppUserModelId._pszStringData = (wchar_t *)-1LL;
          if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                 (const wchar_t *)spszAppUserModelId._cchStringData,
                 (const wchar_t *)spszUriScheme._cchStringData,
                 (wchar_t **)&spszProgId._cchStringData) >= 0 )
          {
            spszCurrentApp._cchStringData = 0LL;
            spszCurrentApp._cchStringDataCapacity = 0LL;
            spszUriScheme._pszStringData = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
            spszCurrentApp._cchStringDataCapacity = -1LL;
            spszUriScheme._pszStringData = (wchar_t *)-1LL;
            v6 = anonymous_namespace_::GetDefaultAppId(
                   spApplicationAssociationRegistration.ptr_,
                   (const wchar_t *)spszUriScheme._cchStringData,
                   (wchar_t **)&spszCurrentApp._cchStringData);
            if ( v6 == -2147023741
              || v6 >= 0
              && CompareStringOrdinal(
                   (LPCWCH)spszAppUserModelId._cchStringData,
                   -1,
                   (LPCWCH)spszCurrentApp._cchStringData,
                   -1,
                   0) != 2 )
            {
              spApplicationAssociationRegistration.ptr_->SetProgIdAsDefault(
                spApplicationAssociationRegistration.ptr_,
                (const wchar_t *)spszProgId._cchStringData,
                (const wchar_t *)spszUriScheme._cchStringData,
                AT_URLPROTOCOL);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProgId._cchStringData);
        }
        spszActionName._cchStringData = 0LL;
        spszActionName._cchStringDataCapacity = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszActionName._cchStringData);
        spszActionName._cchStringDataCapacity = -1LL;
        v17 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(
                    pszUriScheme,
                    (wchar_t **)&spszActionName._cchStringData) >= 0 )
        {
          spszCurrentApp._cchStringData = 0LL;
          spszCurrentApp._cchStringDataCapacity = 0LL;
          spszUriScheme._pszStringData = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
          cchStringData = (const wchar_t *)spszActionName._cchStringData;
          spszCurrentApp._cchStringDataCapacity = -1LL;
          spszUriScheme._pszStringData = (wchar_t *)-1LL;
          if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                 (const wchar_t *)spszAppUserModelId._cchStringData,
                 (const wchar_t *)spszActionName._cchStringData,
                 (wchar_t **)&spszCurrentApp._cchStringData) < 0 )
          {
            ClearUserChoice(v8, cchStringData, v9, v10);
          }
          else
          {
            spszProgId._cchStringData = 0LL;
            spszProgId._cchStringDataCapacity = 0LL;
            spszAppUserModelId._pszStringData = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProgId._cchStringData);
            spszProgId._cchStringDataCapacity = -1LL;
            spszAppUserModelId._pszStringData = (wchar_t *)-1LL;
            v11 = anonymous_namespace_::GetDefaultAppId(
                    spApplicationAssociationRegistration.ptr_,
                    cchStringData,
                    (wchar_t **)&spszProgId._cchStringData);
            if ( v11 == -2147023741
              || v11 >= 0
              && CompareStringOrdinal(
                   (LPCWCH)spszAppUserModelId._cchStringData,
                   -1,
                   (LPCWCH)spszProgId._cchStringData,
                   -1,
                   0) != 2 )
            {
              spApplicationAssociationRegistration.ptr_->SetProgIdAsDefault(
                spApplicationAssociationRegistration.ptr_,
                (const wchar_t *)spszCurrentApp._cchStringData,
                cchStringData,
                AT_URLPROTOCOL);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProgId._cchStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszCurrentApp._cchStringData);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszActionName._cchStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppUserModelId._cchStringData);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApplicationAssociationRegistration);
}
