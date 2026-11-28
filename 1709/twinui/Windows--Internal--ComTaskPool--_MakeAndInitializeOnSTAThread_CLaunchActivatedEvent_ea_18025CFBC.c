/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x18025CFBC
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D540 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___ @ 0x18025CF0C (Windows--Internal--ComTaskPool--QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_a12138ce69fb1c8e0e7d21482d4e0404> *dwCallingContext)
{
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // r8d
  bool v8; // al
  int v9; // ebx
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_5d878536394a9e5d6c15e6b3f5940618> v11; // [rsp+28h] [rbp-18h] BYREF
  _APTTYPE type; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hrLambda; // [rsp+68h] [rbp+28h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+70h] [rbp+30h] BYREF
  AgileGitPtr spGitPtr; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  v8 = CoGetApartmentType(&type, &qualifier) >= 0 && (type == APTTYPE_STA || type == APTTYPE_MAINSTA);
  hrLambda = 0;
  spGitPtr._spAgileReference.ptr_ = 0LL;
  v11.lambda = dwCallingContext;
  v11.spGitPtr = &spGitPtr;
  v11.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___(
         v6,
         (Windows::Internal::TaskOptions)((32 * (v8 + 1)) | 1),
         v7,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)options);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGitPtr);
  return (unsigned int)v9;
}
