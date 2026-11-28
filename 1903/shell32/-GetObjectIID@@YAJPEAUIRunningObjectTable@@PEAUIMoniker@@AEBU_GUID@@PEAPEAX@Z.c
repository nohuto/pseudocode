/*
 * XREFs of ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x18026F860
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x180273C60 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x180273E0C (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectIID(struct IRunningObjectTable *a1, struct IMoniker *a2, const struct _GUID *a3, void **a4)
{
  struct IRunningObjectTableVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IRunningObjectTable *, struct IMoniker *, _QWORD))lpVtbl->GetObjectA)(
         a1,
         a2,
         &v8);
  if ( !v6 )
    v6 = (**v8)(v8, &GUID_ddefe873_6997_4e68_be26_39b633adbe12, a4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return v6;
}
