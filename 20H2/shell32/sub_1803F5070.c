/*
 * XREFs of sub_1803F5070 @ 0x1803F5070
 * Callers:
 *     sub_1803F48F0 @ 0x1803F48F0 (sub_1803F48F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F4DB4 @ 0x1803F4DB4 (sub_1803F4DB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F5070(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int Instance; // ebx
  IUnknown *v9; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  sub_18001D3AC((__int64 *)&punk);
  Instance = CoCreateInstance(&stru_18064F940, 0LL, 1u, &stru_1805F6898, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v9 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    sub_18001D3AC(&v14);
    Instance = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))QueryInterface)(v9, &unk_1806416C0, &v14);
    if ( Instance >= 0 )
    {
      Instance = sub_1803F4DB4(v11, a2, a4);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, a4);
        if ( Instance >= 0 )
        {
          if ( a3 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].AddRef)(punk, a3);
          if ( Instance >= 0 )
          {
            IUnknown_SetSite(punk, *(IUnknown **)(a1 + 40));
            Instance = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
      }
    }
    sub_18001D3AC(&v14);
  }
  sub_18001D3AC((__int64 *)&punk);
  return (unsigned int)Instance;
}
