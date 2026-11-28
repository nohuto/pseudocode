/*
 * XREFs of ?v_QueryService@AppLayoutCache@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180425EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutCache::v_QueryService(
        AppLayoutCache *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  v4 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data1 )
    v4 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0.Data4;
  if ( v4 )
  {
    v5 = -2147467263;
    v6 = 33;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp", v5);
    return (unsigned int)v5;
  }
  v5 = (**(__int64 (__fastcall ***)(_BYTE *, const _GUID *, void **))&this[-1].gap18)(&this[-1].gap18, riid, ppv);
  if ( v5 < 0 )
  {
    v6 = 34;
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
