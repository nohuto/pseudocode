/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18002AE40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800070A4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x18002AF2C (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x18002B0A4 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002B3B4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     GetPinSourceForPinnedItem @ 0x1800A6764 (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180115F7C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180232738 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  LPCITEMIDLIST *v5; // rdi
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // r13
  int PinSourceForPinnedItem; // eax
  __int64 v11; // rdx
  int v12; // eax
  LPCITEMIDLIST *v13; // r12
  struct PINENTRY *PidlOrAppID; // r14
  LPCITEMIDLIST *v15; // rbx
  LPCITEMIDLIST v16; // rsi
  struct PINENTRY *v17; // rax
  int v18; // eax
  __int64 v19; // rsi
  LPCITEMIDLIST *v20; // r14
  unsigned __int64 v21; // rbx
  ITEMIDLIST *v22; // r12
  int v23; // eax
  int v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v27; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  _QWORD v34[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v34);
  v34[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(v34, a2);
  pv = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v25, &v26);
  v5 = (LPCITEMIDLIST *)pv;
  v6 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x747,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout,
      v24);
    goto LABEL_4;
  }
  if ( !v25 )
  {
    v6 = -2147019873;
    goto LABEL_4;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL))(a1, &v29);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74C,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      v24);
    goto LABEL_37;
  }
  v9 = v31;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &pidl1) )
  {
    PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl1, &v25);
    if ( PinSourceForPinnedItem < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x752,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem,
        v24);
      goto LABEL_27;
    }
    if ( v25 )
    {
      v27 = 0LL;
      if ( v26 || v25 != 1 )
      {
        v12 = CPinList::Load((IStream **)&v27, (struct CPinnedList *)(a1 - 2));
        if ( v12 >= 0 )
        {
          v13 = &v5[v9];
          PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v27, (const struct _ITEMIDLIST_ABSOLUTE *)pidl1, 0, 0LL);
          v15 = v5;
          if ( v5 == v13 )
            goto LABEL_24;
          while ( 1 )
          {
            v16 = *v15;
            if ( ILIsEqual(pidl1, *v15) )
              break;
            v17 = CPinList::FindPidlOrAppID((CPinList *)&v27, (const struct _ITEMIDLIST_ABSOLUTE *)v16, 0, 0LL);
            if ( PidlOrAppID )
            {
              if ( PidlOrAppID == v17 )
                break;
            }
            if ( ++v15 == v13 )
              goto LABEL_24;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x75C,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v12,
            v24);
LABEL_24:
          v18 = (*(__int64 (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                  a1 + 1,
                  pidl1,
                  0LL,
                  12LL);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x77A,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v18,
              v24);
        }
      }
      CPinList::~CPinList((HDSA *)&v27, v11);
    }
LABEL_27:
    CoTaskMemFree((LPVOID)pidl1);
  }
  v19 = 0LL;
  v20 = v5;
  v21 = (unsigned __int64)(8 * v9 + 7) >> 3;
  if ( v5 > &v5[v9] )
    v21 = 0LL;
  if ( v21 )
  {
    do
    {
      v22 = (ITEMIDLIST *)*v20;
      if ( (*(unsigned int (__fastcall **)(_QWORD *, LPCITEMIDLIST))(*a1 + 72LL))(a1, *v20) == 1 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, ITEMIDLIST *, __int64))(a1[1] + 128LL))(
                a1 + 1,
                0LL,
                v22,
                12LL);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x785,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v23,
            v24);
      }
      CoTaskMemFree(v22);
      ++v20;
      ++v19;
    }
    while ( v19 != v21 );
    v5 = (LPCITEMIDLIST *)pv;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, 0LL);
  v6 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_4:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v34);
  return v6;
}
