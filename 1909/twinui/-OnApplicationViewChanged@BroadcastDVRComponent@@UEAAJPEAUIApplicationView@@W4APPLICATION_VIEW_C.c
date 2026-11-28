/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18002CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // r14
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // r12
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  _DWORD *v12; // r13
  int v13; // ebx
  HWND ForegroundWindow; // r12
  __int64 v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-21h]
  HWND v19; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-11h]
  __int64 v21; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-1h]
  __int64 v23; // [rsp+68h] [rbp+7h] BYREF
  __int64 v24; // [rsp+70h] [rbp+Fh]
  __int64 v25; // [rsp+78h] [rbp+17h]
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  __int64 v27; // [rsp+88h] [rbp+27h]
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  int v30; // [rsp+C8h] [rbp+67h] BYREF

  v27 = -2LL;
  v6 = 0;
  if ( !*(_BYTE *)(a1 + 384) )
    return 0LL;
  if ( !a3 )
  {
    v19 = 0LL;
    v30 = 0;
    v24 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v17 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 216LL))(a2, &v30);
    if ( v30
      && IsWindowVisible(ForegroundWindow)
      && (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v17) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &v19) >= 0
      && ForegroundWindow == v19 )
    {
      v6 = 1;
    }
    v16 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v6 )
      goto LABEL_5;
    return 0LL;
  }
  if ( a3 > 9 )
    return 0LL;
  v7 = 644;
  if ( !_bittest(&v7, a3) )
    return 0LL;
LABEL_5:
  v8 = a1 - 128;
  v26 = a1 - 128;
  if ( a1 != 128 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  v25 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v20 = a2;
  v21 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v22 = a3;
  v9 = a1 - 128;
  v23 = a1 - 128;
  if ( a1 != 128 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  v18 = *(_DWORD *)(a1 + 140);
  v28 = 0LL;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = 0LL;
  if ( v10 )
  {
    v10[3] = 1;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v11 + 2) = 0LL;
    if ( v11 + 4 != (_DWORD *)&v21 )
    {
      *((_QWORD *)v11 + 2) = a2;
      v20 = 0LL;
      v21 = 0LL;
    }
    v11[6] = a3;
    *((_QWORD *)v11 + 4) = 0LL;
    if ( v11 + 8 != (_DWORD *)&v23 )
    {
      *((_QWORD *)v11 + 4) = v8;
      v9 = 0LL;
      v23 = 0LL;
    }
    *(_QWORD *)v11 = &off_1804636E8;
    v12 = v11;
  }
  v13 = SHTaskPoolQueueTask(3LL, 2LL, v18);
  if ( v12 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v9 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v20 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE13,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v13,
      (int)v12);
  if ( a2 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v8 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v13;
}
