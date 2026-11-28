/*
 * XREFs of sub_1801C81C0 @ 0x1801C81C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CF154 @ 0x1801CF154 (sub_1801CF154.c)
 */

__int64 __fastcall sub_1801C81C0(__int64 a1, __int64 *a2, int a3, _DWORD *a4)
{
  __int64 v8; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(); // [rsp+28h] [rbp-10h]

  *a4 = 0;
  v10[0] = 1129;
  v10[1] = 12608;
  v11 = sub_1801D95A0;
  v8 = sub_1801CF154(v10, a1 - 32);
  *(_QWORD *)(a1 + 40) = v8;
  if ( a3 )
  {
    *a2 = v8;
    *a4 = 1;
  }
  return 0LL;
}
