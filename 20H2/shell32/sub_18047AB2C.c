/*
 * XREFs of sub_18047AB2C @ 0x18047AB2C
 * Callers:
 *     sub_18047A8B0 @ 0x18047A8B0 (sub_18047A8B0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047A2A0 @ 0x18047A2A0 (sub_18047A2A0.c)
 *     sub_18047A444 @ 0x18047A444 (sub_18047A444.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047AB2C(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // esi
  unsigned int i; // edi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = sub_1800A86B0(4);
  *(_QWORD *)(a1 + 56) = v2;
  if ( v2 )
  {
    v9 = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 48) + 144LL))(*(_QWORD *)(a1 + 48), &v9);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 152LL))(
               *(_QWORD *)(a1 + 48),
               i,
               &stru_1805F37A8,
               &v8) >= 0 )
        {
          v5 = (__int64 *)sub_180040F50(0x20uLL);
          if ( v5 )
            v6 = sub_18047A2A0(v5, v8);
          else
            v6 = 0LL;
          if ( v6 && (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 56), 0x7FFFFFFF, (__int64)v6) == -1 )
            sub_18047A444(v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
