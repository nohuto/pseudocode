/*
 * XREFs of ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x18038C0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z @ 0x180093D40 (-TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18029650C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::MoveWindow(
        VirtualDesktopWindowMoveManager *this,
        __int64 a2,
        struct _GUID *a3,
        unsigned __int64 a4)
{
  unsigned int v8; // ebx
  void *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __m256i *v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-40h] BYREF
  int v23; // [rsp+28h] [rbp-38h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  __m256i v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v26 = -2LL;
  if ( *((_QWORD *)this + 8) )
  {
    VirtualDesktopWindowMoveManager::TrimPendingMoves(this, a4);
    v24 = 0LL;
    v10 = *(_QWORD *)&a3->Data1 - 0x4CF966F2C2DDEA68LL;
    if ( *(_QWORD *)&a3->Data1 == 0x4CF966F2C2DDEA68LL )
      v10 = *(_QWORD *)a3->Data4 + 0x534404FF02E49B7ELL;
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 7);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      v12 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, a3, &v24);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          59LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          (const char *)(unsigned int)v12);
LABEL_19:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
        return v8;
      }
    }
    v25.m256i_i64[0] = a2;
    *(struct _GUID *)&v25.m256i_u64[1] = *a3;
    v25.m256i_i64[3] = a4;
    v13 = 0;
    v14 = *((_QWORD *)this + 11);
    if ( v14 != *((_QWORD *)this + 13)
      || (v13 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                  (__int64)this + 80,
                  v14 + 1,
                  v9),
          v13 >= 0) )
    {
      v15 = (__m256i *)(*((_QWORD *)this + 10) + 32 * (*((_QWORD *)this + 11))++);
      if ( v15 )
        *v15 = v25;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        64LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)(unsigned int)v13);
    v22 = 0LL;
    v23 = 0;
    v16 = *((_QWORD *)this + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, a2, &v22) < 0 )
      goto LABEL_17;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 216LL))(v22, &v23);
    if ( v17 >= 0 )
    {
      if ( v23 )
      {
        v19 = *(_QWORD *)&a3->Data1 - 0x4CF966F2C2DDEA68LL;
        if ( *(_QWORD *)&a3->Data1 == 0x4CF966F2C2DDEA68LL )
          v19 = *(_QWORD *)a3->Data4 + 0x534404FF02E49B7ELL;
        if ( v19 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 208LL))(
                  *((_QWORD *)this + 6),
                  v22,
                  v24);
          v8 = v20;
          if ( v20 >= 0 )
            goto LABEL_17;
          v21 = 78LL;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 9) + 112LL))(
                  *((_QWORD *)this + 9),
                  v22,
                  0LL);
          v8 = v20;
          if ( v20 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 184LL))(
                    *((_QWORD *)this + 6),
                    v22);
            v8 = v20;
            if ( v20 >= 0 )
              goto LABEL_17;
            v21 = 74LL;
          }
          else
          {
            v21 = 73LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_18;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        69LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)(unsigned int)v17);
    }
LABEL_17:
    v8 = 0;
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_19;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    49LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
    (const char *)0x8007139FLL);
  return v8;
}
