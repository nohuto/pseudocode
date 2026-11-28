/*
 * XREFs of sub_1804FDFC4 @ 0x1804FDFC4
 * Callers:
 *     sub_1804FEB1C @ 0x1804FEB1C (sub_1804FEB1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FE084 @ 0x1804FE084 (sub_1804FE084.c)
 *     sub_1804FE108 @ 0x1804FE108 (sub_1804FE108.c)
 */

__int64 __fastcall sub_1804FDFC4(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v10) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v5, &v9);
      if ( v6 >= 0 )
      {
        if ( a2 == 2 )
          v7 = sub_1804FE108(v9);
        else
          v7 = sub_1804FE084(v9);
        v4 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
