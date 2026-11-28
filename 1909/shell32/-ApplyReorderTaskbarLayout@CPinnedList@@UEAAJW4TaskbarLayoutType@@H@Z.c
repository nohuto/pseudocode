/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x18044CE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002B3B4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPinSourceForPinnedItem @ 0x1800A6764 (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180232738 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x18044CDB0 (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1804511E0 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 */

__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2, int a3)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v7; // ebx
  int v8; // eax
  bool v9; // bl
  void *v10; // rcx
  int PinSourceForPinnedItem; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  _QWORD v31[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"TaskbarLayoutReorderActivity");
  v31[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v31, a2);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v27, &v21, 0LL);
  v7 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x796,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_35;
  }
  if ( v21 )
  {
    v26 = 0LL;
    pv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL))(a1, &v26);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A4,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v8);
LABEL_29:
      v17 = pv;
      pv = 0LL;
      if ( v17 )
        CoTaskMemFree(v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_32;
    }
    while ( 1 )
    {
      p_pv = &pv;
      v23 = 0LL;
      v24 = 1;
      v9 = (*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v26 + 24LL))(v26, 1LL, &v23) == 0;
      if ( v24 )
      {
        v10 = *p_pv;
        *p_pv = v23;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      if ( !v9 )
      {
        if ( !a3 || (v13 = (int)v28 - 1, (int)v28 - 1 < 0) )
        {
LABEL_28:
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v31,
            0);
          v7 = 0;
          goto LABEL_29;
        }
        while ( 2 )
        {
          v14 = *((_QWORD *)v27 + v13);
          if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v14) )
          {
            v15 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(
                    a1 + 1,
                    0LL,
                    v14,
                    14LL);
            if ( v15 < 0 )
            {
              v16 = 1979LL;
              goto LABEL_26;
            }
            v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v14, 1LL);
            if ( v15 < 0 )
            {
              v16 = 1981LL;
LABEL_26:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                v16,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v15);
            }
          }
          if ( --v13 < 0 )
            goto LABEL_28;
          continue;
        }
      }
      PinSourceForPinnedItem = GetPinSourceForPinnedItem((__int64)pv, &v21);
      if ( PinSourceForPinnedItem < 0 )
        break;
      if ( v21 && (v21 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   pv,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v12 = 1967LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v12,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)PinSourceForPinnedItem);
        }
      }
    }
    v12 = 1962LL;
    goto LABEL_18;
  }
  v7 = -2147019873;
LABEL_32:
  v18 = 0;
  if ( v28 )
  {
    v19 = 0LL;
    do
    {
      CoTaskMemFree(*((LPVOID *)v27 + v19));
      v19 = ++v18;
    }
    while ( v18 < v28 );
  }
LABEL_35:
  if ( v27 )
  {
    CoTaskMemFree(v27);
    v27 = 0LL;
  }
  v28 = 0LL;
  v30 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v31);
  return v7;
}
