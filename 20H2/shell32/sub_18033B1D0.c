/*
 * XREFs of sub_18033B1D0 @ 0x18033B1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_18033BDE0 @ 0x18033BDE0 (sub_18033BDE0.c)
 *     sub_18033C114 @ 0x18033C114 (sub_18033C114.c)
 *     sub_18033C43C @ 0x18033C43C (sub_18033C43C.c)
 */

__int64 __fastcall sub_18033B1D0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  int *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 i; // r14
  __int64 v9; // rcx
  int v10; // edx
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 - 8;
  result = sub_18033C43C(a1 - 8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), &v11);
    if ( (int)result >= 0 )
    {
      if ( v11 > 1 )
      {
        v4 = *(int **)(a1 + 152);
        if ( v4 )
          sub_1800A6DA0(v4, (__int64)sub_18033D140, v1);
        result = sub_18033C114(v1);
      }
      if ( (int)result >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 68) & 1) != 0 )
          result = sub_18033BDE0(v1);
        if ( (int)result >= 0 )
        {
          if ( (unsigned int)sub_18001124C(a1) )
          {
            result = sub_1801BE820(v6, v5, (_QWORD *)(a1 + 160));
            if ( (int)result >= 0 )
            {
              v7 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v9 = *(_QWORD *)(a1 + 152);
                v10 = v9 ? *(_DWORD *)v9 : 0;
                if ( v7 >= v10 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 40LL))(
                           *(_QWORD *)(a1 + 160),
                           *(_QWORD *)(i + *(_QWORD *)(v9 + 8)));
                ++v7;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
