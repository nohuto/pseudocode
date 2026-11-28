/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180173B54
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1801734C0 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180351BB0 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  const struct _GUID *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = -2147024809;
  if ( *((_QWORD *)this + 15) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID **))(**((_QWORD **)this + 15) + 64LL))(
           *((_QWORD *)this + 15),
           0LL,
           &v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v8->Data1)(
             v8,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
