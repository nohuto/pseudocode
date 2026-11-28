/*
 * XREFs of sub_180527FC0 @ 0x180527FC0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 */

__int64 __fastcall sub_180527FC0(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v7; // esi
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, LPITEMIDLIST, _QWORD); // rbx
  LPITEMIDLIST ID; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v7 = -2147467259;
  if ( a2 && ((int)sub_1805660F0(a2, &pidl) >= 0 || *a2 == 1) )
  {
    v8 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120);
    if ( v8 )
    {
      if ( (**v8)(v8, &stru_1805F62C0, &v12) >= 0 )
      {
        v9 = v12;
        v10 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))(*(_QWORD *)v12 + 112LL);
        ID = ILFindLastID(pidl);
        v7 = v10(v9, ID, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v7;
}
