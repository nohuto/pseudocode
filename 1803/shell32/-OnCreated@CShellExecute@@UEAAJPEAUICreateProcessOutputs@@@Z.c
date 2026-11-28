/*
 * XREFs of ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x1800C1710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v2; // rdi
  IUnknown *v5; // rbx
  void **v6; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HANDLE *)((char *)this + 152);
  if ( (*(int (__fastcall **)(struct ICreateProcessOutputs *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 152) >= 0
    && (*((_DWORD *)this + 40) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v2, 0xEA60u);
  }
  v8 = 0LL;
  v5 = (IUnknown *)*((_QWORD *)this + 25);
  v6 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v8);
  if ( IUnknown_QueryService(v5, &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, v6) >= 0 )
    (*(void (__fastcall **)(__int64, struct ICreateProcessOutputs *))(*(_QWORD *)v8 + 24LL))(v8, a2);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v8);
  return 0LL;
}
