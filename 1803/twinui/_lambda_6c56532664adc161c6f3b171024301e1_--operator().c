/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x180048448
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run @ 0x1800483F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800485A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800486B0 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800487D0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  void (__fastcall *v8)(__int64, __int64, __int64); // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  CGITCallbackArray *v12; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 *v16; // [rsp+48h] [rbp-28h]
  unsigned int v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 *v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12 = *(CGITCallbackArray **)a1;
  v2 = v12;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  v13 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v13);
  else
    Count = v3(v2, &v13);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count,
      -2);
  v14 = 0;
  v15 = 0LL;
  v16 = (__int64 *)&v12;
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&v14);
  v17 = v13;
  v18 = 0LL;
  v19 = (__int64 *)&v12;
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&v17);
  while ( v14 != v17 || v16 != v19 )
  {
    v5 = v15;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(unsigned int *)(a1 + 8);
    v8 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v8 == (char *)CEdgeUiManager::OnRudeWindowStateChange )
    {
      CEdgeUiManager::OnRudeWindowStateChange(v5, v7, v6);
    }
    else if ( (char *)v8 == (char *)FullscreenEventListener::OnRudeWindowStateChange )
    {
      FullscreenEventListener::OnRudeWindowStateChange(v5, v7, v6);
    }
    else
    {
      v8(v5, v7, v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    ++v14;
    ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&v14);
  }
  v9 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
}
