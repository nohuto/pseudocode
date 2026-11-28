/*
 * XREFs of ?QueryService@OpenWithOptionsServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A9F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall OpenWithOptionsServiceProvider::QueryService(
        OpenWithOptionsServiceProvider *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1 )
    v4 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)IID_IObjectWithOpenWithFlags.Data4;
  if ( !v4 )
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>>(
             (OpenWithOptionsServiceProvider *)((char *)this - 24),
             riid,
             ppv);
  v5 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1 )
    v5 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data4;
  if ( v5 )
    return IUnknown_QueryService(*(IUnknown **)&this[-1].m_pid, serviceId, riid, ppv);
  else
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>>(
             (OpenWithOptionsServiceProvider *)((char *)this - 24),
             riid,
             ppv);
}
