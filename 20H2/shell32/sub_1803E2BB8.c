/*
 * XREFs of sub_1803E2BB8 @ 0x1803E2BB8
 * Callers:
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E2BB8(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppbc = 0LL;
  sub_18001DEC0((__int64 *)&ppbc);
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    sub_18001DEC0(&v11);
    v4 = sub_1801BE820(v6, v5, &v11);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( *(_QWORD *)(a1 + 288) )
      {
        while ( v4 >= 0 )
        {
          v13 = 0LL;
          sub_18001D3AC(&v13);
          if ( (int)sub_1803E3474(a1, v7, &v13) < 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v11 + 40LL))(v11, ppbc);
          }
          else
          {
            v12 = 0LL;
            v8 = v13;
            v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
            sub_18001DEC0(&v12);
            v4 = v9(v8, &v12);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v12);
            sub_18001DEC0(&v12);
          }
          sub_18001D3AC(&v13);
          if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 288) )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_1805F5510, a2);
      }
    }
    sub_18001DEC0(&v11);
  }
  sub_18001DEC0((__int64 *)&ppbc);
  return (unsigned int)v4;
}
