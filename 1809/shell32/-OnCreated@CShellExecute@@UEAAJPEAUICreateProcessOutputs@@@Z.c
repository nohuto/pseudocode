/*
 * XREFs of ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x1800BA6E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v2; // rdi
  IUnknown *v5; // rcx
  void *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HANDLE *)((char *)this + 152);
  if ( (*(int (__fastcall **)(struct ICreateProcessOutputs *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 152) >= 0
    && (*((_DWORD *)this + 40) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v2, 0xEA60u);
  }
  v5 = (IUnknown *)*((_QWORD *)this + 25);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v5, &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
