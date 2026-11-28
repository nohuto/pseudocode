/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run @ 0x18003FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run(
        __int64 a1)
{
  CGITCallbackArray *v2; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT Count; // eax
  unsigned int i; // ebx
  CGITCallbackArray *v6; // rsi
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 24);
  GetUnmarshalClass = v2->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v10);
  else
    Count = ((__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))GetUnmarshalClass)(v2, &v10);
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      Count);
  }
  else
  {
    for ( i = 0; i < v10; ++i )
    {
      v11.ptr_ = 0LL;
      v6 = *(CGITCallbackArray **)(a1 + 24);
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v11);
      GetMarshalSizeMax = v6->GetMarshalSizeMax;
      if ( (char *)GetMarshalSizeMax == (char *)CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&v11.ptr_);
      else
        v8 = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *))GetMarshalSizeMax)(
               v6,
               i,
               &GUID_c179334c_4295_40d3_bea1_c654d965605a,
               &v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x7Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          v8);
      else
        (*(void (__fastcall **)(IVirtualDesktopNotification *, _QWORD))(a1 + 16))(v11.ptr_, *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v11);
    }
  }
}
