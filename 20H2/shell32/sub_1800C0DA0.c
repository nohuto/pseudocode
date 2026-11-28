/*
 * XREFs of sub_1800C0DA0 @ 0x1800C0DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C0DA0(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  HWND Parent; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 )
    IUnknown_Set((IUnknown **)(v4 + 152), a2);
  v5 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  IUnknown_Set((IUnknown **)(a1 + 112), a2);
  if ( *(_QWORD *)(a1 + 112) )
  {
    (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 112))(
      *(_QWORD *)(a1 + 112),
      &stru_1805FC460,
      a1 + 120);
    if ( !*(_QWORD *)(a1 + 128)
      && (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 112))(
           *(_QWORD *)(a1 + 112),
           &stru_1805F62C0,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 24LL))(v9, &hWnd);
      Parent = GetParent(hWnd);
      v7 = v9;
      *(_QWORD *)(a1 + 128) = Parent;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
