/*
 * XREFs of ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180021E50
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x18038C408 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::ApplicationViewShown(
        VirtualDesktopWindowMoveManager *this,
        struct IApplicationView *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  int v7; // ebx
  int v8; // eax
  _QWORD **v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // [rsp+28h] [rbp-39h] BYREF
  __int64 v23; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v24[6]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v25; // [rsp+68h] [rbp+7h] BYREF
  __int128 v26; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v24[1] = -2LL;
  if ( !*((_QWORD *)this + 8) )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)0x8007139FLL);
    return (unsigned int)v7;
  }
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
  {
    v14 = 32 * v6;
    do
    {
      if ( *(_QWORD *)(v14 + *((_QWORD *)this + 10) - 8) + 500LL < a3 )
      {
        v15 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
                (char *)this + 80,
                v6 - 1);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x80,
            (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
            (const char *)(unsigned int)v15,
            v22);
      }
      v14 -= 32LL;
      --v6;
    }
    while ( v6 );
  }
  v22 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v22);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22 + 24LL))(v22, v24);
    v7 = v8;
    if ( v8 < 0 )
    {
      v16 = 94LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_7;
    }
    v9 = (_QWORD **)((char *)this + 80);
    v10 = 0LL;
    if ( !*((_QWORD *)this + 11) )
    {
LABEL_6:
      v7 = -2147319765;
      goto LABEL_7;
    }
    v13 = *v9;
    while ( *v13 != v24[0] )
    {
      ++v10;
      v13 += 4;
      if ( v10 >= *((_QWORD *)this + 11) )
        goto LABEL_6;
    }
    v17 = *v9;
    v25 = *(_OWORD *)&(*v9)[4 * v10];
    v26 = *(_OWORD *)&v17[4 * v10 + 2];
    CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
      (char *)this + 80,
      v10);
    v18 = *((_QWORD *)&v25 + 1) - 0x4CF966F2C2DDEA68LL;
    if ( *((_QWORD *)&v25 + 1) == 0x4CF966F2C2DDEA68LL )
      v18 = v26 + 0x534404FF02E49B7ELL;
    if ( !v18 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 6) + 128LL))(
             *((_QWORD *)this + 6),
             a2);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_7;
      v16 = 109LL;
      goto LABEL_27;
    }
    v23 = 0LL;
    v19 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v20 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v19 + 88LL))(v19, (char *)&v25 + 8, &v23);
    v7 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 6) + 112LL))(
              *((_QWORD *)this + 6),
              a2,
              v23);
      v7 = v20;
      if ( v20 >= 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
        goto LABEL_7;
      }
      v21 = 115LL;
    }
    else
    {
      v21 = 114LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_33;
  }
LABEL_7:
  v11 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
