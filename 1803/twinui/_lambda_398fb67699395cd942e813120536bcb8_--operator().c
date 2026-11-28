/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x18005324C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::Run @ 0x180053190 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x18002FB10 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x180053384 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_398fb67699395cd942e813120536bcb8_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  __int64 v6; // rbx
  int v7; // [rsp+20h] [rbp-60h]
  CGITCallbackArray *v8; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+58h] [rbp-28h]
  unsigned int v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+10h] BYREF

  v8 = *(CGITCallbackArray **)a1;
  v2 = v8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v9 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v9);
  else
    Count = v3(v2, &v9);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count,
      v7);
  v10 = 0;
  v11 = 0LL;
  v12 = (__int64 *)&v8;
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&v10);
  v13 = v9;
  v14 = 0LL;
  v15 = (__int64 *)&v8;
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&v13);
  while ( v10 != v13 || v12 != v15 )
  {
    v6 = v11;
    v17 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
      v6,
      *(_QWORD *)(a1 + 8),
      *(unsigned int *)(a1 + 16),
      *(_QWORD *)(a1 + 24));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    ++v10;
    ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
