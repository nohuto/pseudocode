/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180061260
 * Callers:
 *     <none>
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1800613A0 (--0Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180069CD0 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180069FF0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // di
  __int64 v3; // rsi
  int v4; // eax
  __int64 v6; // rbx
  __int64 v7; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-48h] BYREF
  int v9; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_BYTE *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v7 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL))(v1, &v8);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4,
      -2);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v9,
    &v7,
    0LL);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v11,
    &v7,
    v8);
  while ( v9 != v11 || v10[1] != v13 )
  {
    v6 = v10[0];
    v15 = v10[0];
    if ( v10[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 8LL))(v10[0]);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, v3, v2);
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v15);
    ++v9;
    details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v9);
  }
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(v10);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
}
