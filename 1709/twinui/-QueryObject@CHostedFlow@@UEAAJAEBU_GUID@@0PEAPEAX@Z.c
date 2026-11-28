/*
 * XREFs of ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016A9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHostedFlow::QueryObject(
        CHostedFlow *this,
        const _GUID *guidObject,
        const _GUID *riid,
        void **ppvObject)
{
  __int64 v6; // rax
  bool v7; // cl
  __int64 result; // rax

  *ppvObject = 0LL;
  v6 = *(_QWORD *)&guidObject->Data1 - *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  if ( *(_QWORD *)&guidObject->Data1 == *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1 )
    v6 = *(_QWORD *)guidObject->Data4 - *(_QWORD *)GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  v7 = v6 == 0;
  result = v6 != 0 ? 0x80070057 : 0;
  if ( v7 )
    return AgileGitPtr::CopyLocal(
             (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>,
             riid,
             ppvObject);
  return result;
}
