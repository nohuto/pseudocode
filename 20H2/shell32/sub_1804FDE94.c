/*
 * XREFs of sub_1804FDE94 @ 0x1804FDE94
 * Callers:
 *     sub_1804FCFAC @ 0x1804FCFAC (sub_1804FCFAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033B63C @ 0x18033B63C (sub_18033B63C.c)
 *     sub_1805182F0 @ 0x1805182F0 (sub_1805182F0.c)
 */

__int64 __fastcall sub_1804FDE94(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  int v4; // edi
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-10h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, const IID *, __int64 *))(*a1 + 96))(a1, 32LL, &stru_1805F4710, &v7) < 0 )
    goto LABEL_5;
  sub_1805182F0(v7, &xmmword_18064F710, &v9);
  if ( v9 )
    v1 = 3;
  (*(void (**)(void))(*(_QWORD *)v7 + 16LL))();
  if ( v1 == 1 )
  {
LABEL_5:
    v3 = *a1;
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v3 + 104))(a1, &v9) >= 0 && v9 )
    {
      v4 = 0;
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 112))(a1, i, &v8) >= 0 )
        {
          if ( sub_18033B63C(v8) )
            ++v4;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      if ( v4 == v9 )
        return 3;
      else
        return (unsigned int)(v4 != 0) + 1;
    }
  }
  return v1;
}
