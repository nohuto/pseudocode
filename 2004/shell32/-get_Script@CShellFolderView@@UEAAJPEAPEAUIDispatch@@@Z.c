/*
 * XREFs of ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180527D40
 * Callers:
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1805273B0 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052E8CC (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellFolderView::get_Script(CShellFolderView *this, struct IDispatch **a2)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int SafeForScripting; // ebx
  struct IUnknown *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  if ( !v5 )
    return 1LL;
  SafeForScripting = (**v5)(v5, &GUID_000214e3_0000_0000_c000_000000000046, &v8);
  if ( SafeForScripting >= 0 )
  {
    SafeForScripting = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v8 + 120LL))(
                         v8,
                         0LL,
                         &GUID_626fc520_a41e_11cf_a731_00a0c9082637,
                         &v7);
    if ( SafeForScripting >= 0 )
    {
      if ( *((_DWORD *)this + 8) )
        SafeForScripting = MakeSafeForScripting(&v7);
      if ( SafeForScripting >= 0 )
        SafeForScripting = ((__int64 (__fastcall *)(struct IUnknown *, struct IDispatch **))v7->lpVtbl[2].AddRef)(
                             v7,
                             a2);
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)SafeForScripting;
}
