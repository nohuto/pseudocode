/*
 * XREFs of ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18044C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPinSourceForPinnedItem @ 0x180043BC4 (GetPinSourceForPinnedItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BB46C (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800BB72C (GetPidlsFromTaskbarLayout.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022E10C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x18044C084 (--1TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x18044F6A0 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 */

__int64 __fastcall CPinnedList::ApplyReorderTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  _QWORD *v5; // r15
  unsigned int v6; // ebx
  int v7; // eax
  int PinSourceForPinnedItem; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  void *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _QWORD v22[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"TaskbarLayoutReorderActivity");
  v22[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::StartActivity(v22, a2);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &v18, &v15, 0LL);
  v5 = v18;
  v6 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1877LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_27;
  }
  if ( !v15 )
  {
    v6 = -2147019873;
    goto LABEL_27;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL))(a1, &v17);
  v6 = v7;
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, &pv) )
      {
        v10 = (int)v19 - 1;
        if ( (int)v19 - 1 < 0 )
        {
LABEL_25:
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v22,
            0);
          v6 = 0;
          goto LABEL_26;
        }
        while ( 2 )
        {
          v11 = (void *)v5[v10];
          if ( (*(unsigned int (__fastcall **)(_QWORD *, void *))(*a1 + 72LL))(a1, v11) )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v11, 14LL);
            if ( v12 < 0 )
            {
              v13 = 1904LL;
              goto LABEL_23;
            }
            v12 = (*(__int64 (__fastcall **)(_QWORD *, void *, __int64))(a1[1] + 128LL))(a1 + 1, v11, 1LL);
            if ( v12 < 0 )
            {
              v13 = 1906LL;
LABEL_23:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)v13,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v12);
            }
          }
          CoTaskMemFree(v11);
          if ( --v10 < 0 )
            goto LABEL_25;
          continue;
        }
      }
      PinSourceForPinnedItem = GetPinSourceForPinnedItem((__int64)pv, &v15);
      if ( PinSourceForPinnedItem < 0 )
        break;
      if ( v15 && (v15 != 1 || !a2) )
      {
        PinSourceForPinnedItem = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(
                                   a1 + 1,
                                   pv,
                                   0LL,
                                   14LL);
        if ( PinSourceForPinnedItem < 0 )
        {
          v9 = 1893LL;
          goto LABEL_15;
        }
      }
LABEL_16:
      CoTaskMemFree(pv);
    }
    v9 = 1888LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PinSourceForPinnedItem);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1882LL,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_27:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity::~TaskbarLayoutReorderActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutReorderActivity *)v22);
  return v6;
}
