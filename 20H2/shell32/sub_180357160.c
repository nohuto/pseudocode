/*
 * XREFs of sub_180357160 @ 0x180357160
 * Callers:
 *     sub_180359398 @ 0x180359398 (sub_180359398.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180236548 @ 0x180236548 (sub_180236548.c)
 *     sub_180357080 @ 0x180357080 (sub_180357080.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180357160(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  int v3; // eax
  int v4; // ecx
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v11[2]; // [rsp+50h] [rbp-20h] BYREF

  v7 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*a1)[1])(a1);
  v9 = 0LL;
  sub_180236548(&v9);
  v2 = sub_180357080(&v9);
  v8 = v2;
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*a1)[6])(a1, v9);
    v8 = v2;
    if ( v2 >= 0 )
    {
      v11[0] = *(HANDLE *)(v9 + 56);
      v11[1] = 0LL;
      v3 = sub_180096A04((__int64)v11[0], v11, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      v4 = v8;
      if ( v3 == -1 )
        v4 = -2147467259;
      v8 = v4;
      v10 = 0LL;
      if ( v4 >= 0 && *(_DWORD *)(v9 + 48) != 1 )
      {
        v5 = **a1;
        sub_18001D3AC(&v10);
        if ( v5(a1, &unk_18062AAD0, &v10) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v8);
      }
      sub_18001D3AC(&v10);
      v2 = v8;
    }
  }
  sub_180236548(&v9);
  sub_18001D3AC((__int64 *)&v7);
  return (unsigned int)v2;
}
