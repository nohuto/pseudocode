/*
 * XREFs of sub_1804F8A64 @ 0x1804F8A64
 * Callers:
 *     sub_1804F79F8 @ 0x1804F79F8 (sub_1804F79F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F73FC @ 0x1804F73FC (sub_1804F73FC.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 */

__int64 __fastcall sub_1804F8A64(__int64 a1, unsigned int a2)
{
  BOOL v4; // esi
  unsigned int v5; // ebx
  __int64 result; // rax
  int v7; // ebp
  int v8; // [rsp+20h] [rbp-58h]
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
             *(_QWORD *)(a1 + 344),
             &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      result = sub_1804F73FC(
                 *(_QWORD *)(a1 + 344),
                 (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
                 v5,
                 0LL,
                 v8,
                 &ppv);
      v7 = result;
      if ( (int)result >= 0 )
      {
        v4 = (int)sub_1804F7B60((_DWORD *)a1, (__int64)ppv, a2, 0) >= 0;
        result = (*(__int64 (**)(void))(*(_QWORD *)ppv + 16LL))();
      }
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return result;
}
