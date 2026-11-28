/*
 * XREFs of ?QueryService@OpenWithOptionsServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E7F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall OpenWithOptionsServiceProvider::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IObjectWithOpenWithFlags.Data4;
  if ( !v4 )
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>>(
             (__int64)(this - 3),
             a3,
             a4);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data4;
  if ( v5 )
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  else
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>>(
             (__int64)(this - 3),
             a3,
             a4);
}
