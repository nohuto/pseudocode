/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803DE0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800EB498 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E3C60 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_1801E3C60.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E4648 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802881FC (--1CPinList@@QEAA@XZ.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1803DE044 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1803DF450 (GetPidlsFromTaskbarLayout.c)
 *     GetPinSourceForPinnedItem @ 0x1803DF8D0 (GetPinSourceForPinnedItem.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1803E1684 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 */

__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(__int64 a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  LPCITEMIDLIST *v5; // r15
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r13
  int PinSourceForPinnedItem; // eax
  int v10; // eax
  LPCITEMIDLIST *v11; // r12
  const ITEMIDLIST **PidlOrAppID; // r14
  LPCITEMIDLIST *v13; // rbx
  LPCITEMIDLIST v14; // rdi
  const ITEMIDLIST **v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  LPCITEMIDLIST *v18; // r14
  unsigned __int64 v19; // rbx
  ITEMIDLIST *v20; // r12
  int v21; // eax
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

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"TaskbarLayoutInPlaceActivity");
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
      (void *)0x6BA,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    goto LABEL_35;
  }
  if ( !v23 )
  {
    v6 = -2147019873;
    goto LABEL_35;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v27);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6BF,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_34;
  }
  v8 = v29;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v27 + 24LL))(v27, 1LL, &pidl1) )
  {
    PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl1, &v23);
    if ( PinSourceForPinnedItem < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6C5,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)PinSourceForPinnedItem);
      goto LABEL_24;
    }
    if ( v23 )
    {
      v25 = 0LL;
      if ( v24 || v23 != 1 )
      {
        v10 = CPinList::Load((CPinList *)&v25, (struct CPinnedList *)(a1 - 16));
        if ( v10 >= 0 )
        {
          v11 = &v5[v8];
          PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v25, (const struct _ITEMIDLIST_ABSOLUTE *)pidl1, 0, 0LL);
          v13 = v5;
          if ( v5 == v11 )
            goto LABEL_21;
          while ( 1 )
          {
            v14 = *v13;
            if ( ILIsEqual(pidl1, *v13) )
              break;
            v15 = CPinList::FindPidlOrAppID((CPinList *)&v25, (const struct _ITEMIDLIST_ABSOLUTE *)v14, 0, 0LL);
            if ( PidlOrAppID )
            {
              if ( PidlOrAppID == v15 )
                break;
            }
            if ( ++v13 == v11 )
              goto LABEL_21;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6CF,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v10);
LABEL_21:
          v16 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, pidl1, 0LL);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6ED,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v16);
        }
      }
      CPinList::~CPinList((CPinList *)&v25);
    }
LABEL_24:
    CoTaskMemFree((LPVOID)pidl1);
  }
  v17 = 0LL;
  v18 = v5;
  v19 = (unsigned __int64)(8 * v8 + 7) >> 3;
  if ( v5 > &v5[v8] )
    v19 = 0LL;
  if ( v19 )
  {
    do
    {
      v20 = (ITEMIDLIST *)*v18;
      if ( (*(unsigned int (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)a1 + 72LL))(a1, *v18) == 1 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, ITEMIDLIST *))(*(_QWORD *)a1 + 56LL))(a1, 0LL, v20);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6F8,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v21);
      }
      CoTaskMemFree(v20);
      ++v18;
      ++v17;
    }
    while ( v17 != v19 );
    v5 = (LPCITEMIDLIST *)pv;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32, 0);
  v6 = 0;
LABEL_34:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
LABEL_35:
  if ( v5 )
    CoTaskMemFree(v5);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v32);
  return v6;
}
