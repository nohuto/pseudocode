/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801355E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x1801318FC (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        const wchar_t *className,
        IInspectable **value)
{
  int v5; // ebx
  const wchar_t **i; // rsi
  int v7; // ebx
  Windows::Internal::TaskApartment v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // edx
  int v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  _APTTYPEQUALIFIER qualifier; // [rsp+30h] [rbp-40h] BYREF
  AgileGitPtr gitPtrArgs; // [rsp+38h] [rbp-38h] BYREF
  const wchar_t *classNameAllowList[1]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  HostedApplicationExperienceManager::CreateOOPActivationArgs::__l2::<lambda_4cf99c11ef048f5c32707b6cb6952788> options; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  HRESULT hrActivate; // [rsp+A0h] [rbp+30h] BYREF
  _APTTYPE type; // [rsp+A8h] [rbp+38h] BYREF

  v18 = -2LL;
  *value = 0LL;
  classNameAllowList[0] = L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  v5 = 0;
  for ( i = classNameAllowList; CompareStringOrdinal(*i, -1, className, -1, 1) != 2; ++i )
  {
    if ( ++v5 )
    {
      v7 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1AAu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147024891);
      return (unsigned int)v7;
    }
  }
  if ( CoGetApartmentType(&type, &qualifier) < 0 || type && type != APTTYPE_MAINSTA )
    v10 = 33;
  else
    v10 = 65;
  hrActivate = 0;
  gitPtrArgs.m_agileRef.ptr_ = 0LL;
  options.className = className;
  options.gitPtrArgs = &gitPtrArgs;
  options.hrActivate = &hrActivate;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___(v8, v10, v9, &options);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v7 = hrActivate;
    if ( hrActivate >= 0 )
    {
      if ( gitPtrArgs.m_agileRef.ptr_ )
      {
        v7 = Microsoft::WRL::AgileRef::InternalResolve(
               &gitPtrArgs.m_agileRef,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               (void **)value);
      }
      else
      {
        *value = 0LL;
        v7 = -2147024809;
      }
      if ( v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_22;
      }
      v13 = 455;
    }
    else
    {
      v13 = 453;
    }
    v12 = v7;
  }
  else
  {
    v12 = v11;
    v13 = 452;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v12);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&gitPtrArgs);
  return (unsigned int)v7;
}
