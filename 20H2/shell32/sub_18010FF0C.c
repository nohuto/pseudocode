/*
 * XREFs of sub_18010FF0C @ 0x18010FF0C
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010FF0C(__int64 a1, IUnknown *a2, unsigned int a3, _QWORD *a4, __int64 *a5)
{
  HRESULT v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(a2, &IID_IShellBrowser, &stru_1805F5240, &ppvOut);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 32LL);
    sub_18001DEC0(&v13);
    v8 = v10(v9, &stru_1805F46A0, &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v13 + 40LL))(v13, a3, a4);
      if ( v8 >= 0 )
      {
        v11 = v13;
        v13 = 0LL;
        *a5 = v11;
      }
    }
    sub_18001DEC0(&v13);
  }
  sub_18001D3AC((__int64 *)&ppvOut);
  return (unsigned int)v8;
}
