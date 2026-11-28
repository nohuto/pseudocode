/*
 * XREFs of sub_1802716F4 @ 0x1802716F4
 * Callers:
 *     sub_1802734FC @ 0x1802734FC (sub_1802734FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 *     sub_1805742B8 @ 0x1805742B8 (sub_1805742B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802716F4(__int64 a1, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v4 = sub_1805742B8(&v9);
  v5 = v9;
  if ( v4 >= 0 )
  {
    IUnknown_SetSite(a2, *(IUnknown **)(a1 + 40));
    QueryInterface = a2->lpVtbl[1].QueryInterface;
    v7 = *(_QWORD *)(a1 + 80);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 80) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD, const int *, void *, __int64))QueryInterface)(
           a2,
           0LL,
           0LL,
           v5,
           0LL,
           &xmmword_1805F61D8,
           &unk_1805F7628,
           a1 + 80);
    IUnknown_SetSite(a2, 0LL);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 56) = GetTickCount();
      v4 = sub_180271C7C(a1);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
