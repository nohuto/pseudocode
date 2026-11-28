/*
 * XREFs of ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x18005A590
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::OnCreating(CShellExecute *this, struct ICreateProcessInputs *a2)
{
  struct ICreateProcessInputsVtbl *lpVtbl; // rax
  int v5; // eax
  struct ICreateProcessInputsVtbl *v6; // rbx
  __int64 v7; // rax
  IUnknown *v8; // rbx
  void **v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 38) & 0x8000) != 0
    && ((int (__fastcall *)(struct ICreateProcessInputs *, __int64 *))a2->lpVtbl->GetCreateFlags)(a2, &v11) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    LODWORD(v11) = v11 & 0xFFFFFFEF;
    ((void (__fastcall *)(struct ICreateProcessInputs *))lpVtbl->SetCreateFlags)(a2);
  }
  v5 = *((_DWORD *)this + 38);
  if ( (v5 & 0x400) == 0 || (v5 & 0x4000000) != 0 )
  {
    v11 = 0LL;
    v6 = a2->lpVtbl;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v11);
    if ( ((int (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64))v6->QueryInterface)(
           a2,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           v7) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, 1LL);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v11);
  }
  v12 = 0LL;
  v8 = (IUnknown *)*((_QWORD *)this + 24);
  v9 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v12);
  if ( IUnknown_QueryService(
         v8,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         v9) >= 0 )
    (*(void (__fastcall **)(__int64, struct ICreateProcessInputs *))(*(_QWORD *)v12 + 24LL))(v12, a2);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v12);
  return 0LL;
}
