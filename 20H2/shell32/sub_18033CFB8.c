/*
 * XREFs of sub_18033CFB8 @ 0x18033CFB8
 * Callers:
 *     sub_18033C53C @ 0x18033C53C (sub_18033C53C.c)
 * Callees:
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_18033C114 @ 0x18033C114 (sub_18033C114.c)
 */

__int64 __fastcall sub_18033CFB8(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  int *v5; // rcx
  _QWORD *v6; // rsi
  int v7; // ebp
  __int64 v8; // r14
  int *v9; // rax
  int v10; // ecx
  int v11; // eax
  LPVOID v12; // rcx
  LPVOID v13; // rcx
  LPVOID v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120), &v16);
  if ( v4 >= 0 )
  {
    if ( v16 > 1 )
    {
      v5 = *(int **)(a1 + 160);
      if ( v5 )
        sub_1800A6DA0(v5, (__int64)sub_18033D140, a1);
      v4 = sub_18033C114(a1);
    }
    if ( v4 >= 0 )
    {
      v6 = (_QWORD *)(a1 + 168);
      v7 = 0;
      v4 = sub_1801BE820(v3, v2, (_QWORD *)(a1 + 168));
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(int **)(a1 + 160);
          if ( v9 )
            v10 = *v9;
          else
            v10 = 0;
          if ( v7 >= v10 )
            break;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(v8 + *((_QWORD *)v9 + 1)));
          ++v7;
          v8 += 8LL;
          v4 = v11;
        }
        while ( v11 >= 0 );
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          if ( *(_QWORD *)(a1 + 152) )
          {
            v4 = sub_1800D5178((__int64 *)(a1 + 152), &stru_1805FE180, &v15, 1);
            if ( v4 >= 0 )
            {
              v12 = v15;
              *(_DWORD *)(a1 + 84) = 1;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 48LL))(v12);
              v13 = v15;
              *(_DWORD *)(a1 + 84) = 0;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          else
          {
            v4 = -2147467259;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
