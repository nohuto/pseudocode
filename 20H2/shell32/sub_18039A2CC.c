/*
 * XREFs of sub_18039A2CC @ 0x18039A2CC
 * Callers:
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039B2DC @ 0x18039B2DC (sub_18039B2DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18039A2CC(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, const IID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, LPVOID *); // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  v2 = **(__int64 (__fastcall *****)(_QWORD, const IID *, __int64 *))a1;
  v3 = **v2;
  sub_18001D3AC(&v13);
  v4 = v3(v2, &stru_1805F4700, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v13 + 136LL);
    sub_180058D2C(&pv, 0LL);
    v5 = v7(v6, &xmmword_1806107F8, &pv);
    if ( v5 >= 0 )
    {
      **(_DWORD **)(a1 + 8) = 1;
      v5 = PROPSYS_445(pv, L"DesktopPreviewHandler", *(_QWORD *)(a1 + 16), **(_QWORD **)(a1 + 24), 0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v8) = 1;
        sub_18039B2DC(&unk_1806D8D20, v8, 0LL);
        LOBYTE(v9) = 1;
        LOBYTE(v10) = 1;
        sub_18039B2DC(&unk_1806D8D20, v10, v9);
        **(_DWORD **)(a1 + 8) = 2;
        **(_BYTE **)(a1 + 32) = 1;
        v5 = 0;
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 64, (int)"shell\\shell32\\richpreviewutil.cpp", v4);
  }
  sub_18001D3AC(&v13);
  return (unsigned int)v5;
}
