/*
 * XREFs of sub_180069258 @ 0x180069258
 * Callers:
 *     sub_1800691AC @ 0x1800691AC (sub_1800691AC.c)
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180069258(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+30h] [rbp-38h]

  *a4 = -1;
  v4 = 0;
  v5 = 0;
  v6 = -1;
  do
  {
    if ( v5 >= a2 )
      break;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 8LL * v5) + 80LL))(
           *(_QWORD *)(a1 + 8LL * v5),
           v13) >= 0
      && *(_DWORD *)(a3 + 16) == v14 )
    {
      v12 = *(_QWORD *)a3 - v13[0];
      if ( *(_QWORD *)a3 == v13[0] )
        v12 = *(_QWORD *)(a3 + 8) - v13[1];
      if ( !v12 )
        *a4 = v5;
    }
    v6 = *a4;
    ++v5;
  }
  while ( *a4 == -1 );
  if ( v6 == -1 )
    return (unsigned int)-2147467259;
  return v4;
}
