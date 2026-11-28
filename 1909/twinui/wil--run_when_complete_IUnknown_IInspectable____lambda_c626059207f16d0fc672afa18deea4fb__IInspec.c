/*
 * XREFs of wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___ @ 0x1801F06CC
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F27A4 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012FD4C (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RunWhenComplete@UIUnknown@@PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJPEAUIInspectable@@@Z@wistd@@@Z @ 0x1801EFE68 (--$RunWhenComplete@UIUnknown@@PEAU-$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@V-$fu.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___(
        __int64 a1,
        char *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  char v7; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v8[8]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-90h] BYREF
  __int128 v10; // [rsp+68h] [rbp-80h]
  int v11; // [rsp+78h] [rbp-70h]
  _QWORD *v12; // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v3 = 0LL;
  if ( &v7 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *((_DWORD *)a2 + 6);
  v9[0] = off_180479FE0;
  v9[1] = v3;
  v10 = *(_OWORD *)(a2 + 8);
  v11 = v4;
  v12 = v9;
  v5 = wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<IInspectable *> *,wistd::function<long (long,IInspectable *)>>(
         a1,
         (__int64)v8);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5DB,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v5);
  return wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((__int64)v8);
}
