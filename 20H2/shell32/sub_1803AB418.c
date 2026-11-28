/*
 * XREFs of sub_1803AB418 @ 0x1803AB418
 * Callers:
 *     sub_1803AACE0 @ 0x1803AACE0 (sub_1803AACE0.c)
 *     sub_1803AAE30 @ 0x1803AAE30 (sub_1803AAE30.c)
 *     sub_1803AAEF0 @ 0x1803AAEF0 (sub_1803AAEF0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 */

__int64 __fastcall sub_1803AB418(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rax
  void *v11; // r8
  __int64 v12; // rax
  LPBC v14; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  v9 = sub_1800A7B40(*(int **)(a1 + 32), a2);
  if ( v9 )
  {
    v7 = sub_180325E54(v8, a3, &v14);
    if ( v7 >= 0 )
    {
      v10 = *a4 - 12LL;
      if ( *a4 == 12LL )
        v10 = a4[1] - 0x46000000000000C0LL;
      if ( v10 )
      {
        v12 = *a4 - 11LL;
        if ( *a4 == 11LL )
          v12 = a4[1] - 0x46000000000000C0LL;
        if ( v12 )
        {
          v7 = -2147024809;
          goto LABEL_13;
        }
        v11 = &unk_18064F070;
      }
      else
      {
        v11 = &unk_1805F6038;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, _QWORD *, _QWORD *))(**(_QWORD **)(v9 + 8) + 24LL))(
             *(_QWORD *)(v9 + 8),
             v14,
             v11,
             a4,
             a5);
LABEL_13:
      ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v7;
}
