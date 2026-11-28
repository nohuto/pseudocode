/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800BADB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000BAB4 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000BAF4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     GetPinSourceForPinnedItem @ 0x180043BC4 (GetPinSourceForPinnedItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1800BB088 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1800BB1F0 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BB46C (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800BB72C (GetPidlsFromTaskbarLayout.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18011FDFC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022E10C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  LPCITEMIDLIST *v5; // rdi
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // r13
  int PinSourceForPinnedItem; // eax
  int v11; // eax
  LPCITEMIDLIST *v12; // r12
  struct PINENTRY *PidlOrAppID; // r14
  LPCITEMIDLIST *v14; // rbx
  LPCITEMIDLIST v15; // rsi
  struct PINENTRY *v16; // rax
  int v17; // eax
  __int64 v18; // rsi
  LPCITEMIDLIST *v19; // r14
  unsigned __int64 v20; // rbx
  ITEMIDLIST *v21; // r12
  int v22; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v25; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  _QWORD v32[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(v32, a2);
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v23, &v24);
  v5 = (LPCITEMIDLIST *)pv;
  v6 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1798LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_4;
  }
  if ( !v23 )
  {
    v6 = -2147019873;
    goto LABEL_4;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL))(a1, &v27);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1803LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_37;
  }
  v9 = v29;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v27 + 24LL))(v27, 1LL, &pidl1) )
  {
    PinSourceForPinnedItem = GetPinSourceForPinnedItem((__int64)pidl1, &v23);
    if ( PinSourceForPinnedItem < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x711,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem);
      goto LABEL_27;
    }
    if ( v23 )
    {
      v25 = 0LL;
      if ( v24 || v23 != 1 )
      {
        v11 = CPinList::Load((IStream **)&v25, (struct CPinnedList *)(a1 - 2));
        if ( v11 >= 0 )
        {
          v12 = &v5[v9];
          PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v25, (const struct _ITEMIDLIST_ABSOLUTE *)pidl1, 0, 0LL);
          v14 = v5;
          if ( v5 == v12 )
            goto LABEL_24;
          while ( 1 )
          {
            v15 = *v14;
            if ( ILIsEqual(pidl1, *v14) )
              break;
            v16 = CPinList::FindPidlOrAppID((CPinList *)&v25, (const struct _ITEMIDLIST_ABSOLUTE *)v15, 0, 0LL);
            if ( PidlOrAppID )
            {
              if ( PidlOrAppID == v16 )
                break;
            }
            if ( ++v14 == v12 )
              goto LABEL_24;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71B,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v11);
LABEL_24:
          v17 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                  a1 + 1,
                  pidl1,
                  0LL,
                  12LL);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x739,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v17);
        }
      }
      CPinList::~CPinList((HDSA *)&v25);
    }
LABEL_27:
    CoTaskMemFree((LPVOID)pidl1);
  }
  v18 = 0LL;
  v19 = v5;
  v20 = (unsigned __int64)(8 * v9 + 7) >> 3;
  if ( v5 > &v5[v9] )
    v20 = 0LL;
  if ( v20 )
  {
    do
    {
      v21 = (ITEMIDLIST *)*v19;
      if ( (*(unsigned int (__fastcall **)(_QWORD *, LPCITEMIDLIST))(*a1 + 72LL))(a1, *v19) == 1 )
      {
        v22 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, ITEMIDLIST *, __int64))(a1[1] + 128LL))(
                a1 + 1,
                0LL,
                v21,
                12LL);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x744,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v22);
      }
      CoTaskMemFree(v21);
      ++v19;
      ++v18;
    }
    while ( v18 != v20 );
    v5 = (LPCITEMIDLIST *)pv;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v32, 0LL);
  v6 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_4:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
  return v6;
}
