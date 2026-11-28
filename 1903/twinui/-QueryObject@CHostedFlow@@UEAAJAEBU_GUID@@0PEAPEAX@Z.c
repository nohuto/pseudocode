/*
 * XREFs of ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlow::QueryObject(
        CHostedFlow *this,
        const _GUID *guidObject,
        const _GUID *riid,
        void **ppvObject)
{
  __int64 v4; // rax
  Microsoft::WRL::AgileRef *v5; // rcx

  *ppvObject = 0LL;
  v4 = *(_QWORD *)&guidObject->Data1 - *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  if ( *(_QWORD *)&guidObject->Data1 == *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1 )
    v4 = *(_QWORD *)guidObject->Data4 - *(_QWORD *)GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  if ( v4 )
    return 2147942487LL;
  v5 = (Microsoft::WRL::AgileRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>;
  if ( !v5->ptr_ )
    return 2147942487LL;
  else
    return Microsoft::WRL::AgileRef::InternalResolve(v5, riid, ppvObject);
}
