/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BE320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x1800BA08C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  LPCWCH *i; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  APTTYPEQUALIFIER pAptQualifier; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v20; // [rsp+A0h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+A8h] [rbp+38h] BYREF

  v17[1] = -2LL;
  *a3 = 0LL;
  v17[0] = L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  v5 = 0;
  for ( i = (LPCWCH *)v17; CompareStringOrdinal(*i, -1, a2, -1, 1) != 2; ++i )
  {
    if ( ++v5 )
    {
      v7 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        425LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070005LL);
      return v7;
    }
  }
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v10 = 33;
  else
    v10 = 65;
  v20 = 0;
  v16 = 0LL;
  v18[0] = a2;
  v18[1] = &v16;
  v18[2] = &v20;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___(v8, v10, v9, (__int64)v18);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = 451LL;
LABEL_16:
    v13 = (unsigned int)v11;
    goto LABEL_17;
  }
  v7 = v20;
  if ( v20 >= 0 )
  {
    v11 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v7 = 0;
      goto LABEL_19;
    }
    v12 = 454LL;
    goto LABEL_16;
  }
  v13 = (unsigned int)v20;
  v12 = 452LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v13);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v7;
}
