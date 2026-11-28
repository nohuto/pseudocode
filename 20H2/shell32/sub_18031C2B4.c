/*
 * XREFs of sub_18031C2B4 @ 0x18031C2B4
 * Callers:
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031C2B4(__int64 a1, __int64 a2)
{
  HRESULT Instance; // ebx
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  HRESULT v5; // eax
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&stru_18060AD58, 0LL, 1u, &stru_18060F580, (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    sub_180009300(dword_1806DB900, 1u);
    v8 = 0LL;
    v4 = **v7;
    sub_18001D3AC(&v8);
    if ( v4(v7, &unk_18060F550, &v8) < 0 )
      v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, __int64))(*v7)[16])(
             v7,
             a2,
             0LL,
             18LL);
    else
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2, 18LL);
    Instance = v5;
    sub_18001D3AC(&v8);
    if ( Instance == -2147023728 )
      Instance = 1;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[2])(v7);
  }
  return (unsigned int)Instance;
}
