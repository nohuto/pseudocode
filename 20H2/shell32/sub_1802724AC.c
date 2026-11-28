/*
 * XREFs of sub_1802724AC @ 0x1802724AC
 * Callers:
 *     sub_18026F9F0 @ 0x18026F9F0 (sub_18026F9F0.c)
 *     sub_1802707F0 @ 0x1802707F0 (sub_1802707F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802724AC(__int64 a1, int a2, __int64 *a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbp
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), &v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 56LL);
    sub_18001DEC0(&v11);
    if ( (int)v4 < 0 || (int)v4 >= *(_DWORD *)(a1 + 104) )
    {
      RaiseException(0xC000008C, 1u, 0, 0LL);
      __debugbreak();
      JUMPOUT(0x1802725B6LL);
    }
    v6 = v8(v7, v12, *(unsigned int *)(*(_QWORD *)(a1 + 96) + 4 * v4), &unk_1805F5A70, &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a3 = v9;
      }
    }
    sub_18001DEC0(&v11);
  }
  return (unsigned int)v6;
}
