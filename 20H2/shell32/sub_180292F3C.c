/*
 * XREFs of sub_180292F3C @ 0x180292F3C
 * Callers:
 *     sub_1802932E8 @ 0x1802932E8 (sub_1802932E8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292320 @ 0x180292320 (sub_180292320.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180292F3C(__int64 a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rbx
  int v6; // eax
  _DWORD *v7; // rax
  int v9; // [rsp+30h] [rbp-48h]
  size_t v10; // [rsp+38h] [rbp-40h]
  _QWORD *Src; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v12[8]; // [rsp+48h] [rbp-30h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)a2 + 24LL))(a2, v12);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = sub_180040F50(0x20uLL);
    Src = v5;
    if ( v5 )
    {
      v6 = *(_DWORD *)v12;
      v5[2] = 0LL;
      v5[3] = 0LL;
      *(_DWORD *)v5 = v6;
      v5[1] = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 160), 0x7FFFFFFF, (__int64)v5) == -1 )
      {
        sub_180292320(v5);
      }
      else
      {
        v7 = *(_DWORD **)(a1 + 160);
        if ( v7 )
          LODWORD(v7) = *v7;
        LODWORD(Src) = (_DWORD)v7 - 1;
        LODWORD(v10) = 0;
        return (unsigned int)sub_1800A3720(a1 + 176, 1, v12, 4u, &Src, 4, v9, v10);
      }
    }
  }
  return (unsigned int)v4;
}
