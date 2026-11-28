/*
 * XREFs of sub_18044A4CC @ 0x18044A4CC
 * Callers:
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180447E80 @ 0x180447E80 (sub_180447E80.c)
 */

void __fastcall sub_18044A4CC(__int64 a1, ACL *a2, __int16 a3, int a4)
{
  int v8; // eax
  int v9; // ecx
  __int64 v10; // [rsp+60h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-30h] BYREF
  int v12; // [rsp+70h] [rbp-28h] BYREF

  v12 = 0;
  if ( a4 == 2 || !*(_QWORD *)(a1 + 816) )
    goto LABEL_10;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 160) + 40LL))(
         *(_QWORD *)(a1 + 160),
         2147844096LL,
         &pv) >= 0 )
  {
    if ( (int)sub_180447E80(a1, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(
             v10,
             pv,
             *(_QWORD *)(a1 + 232),
             &v12);
      v9 = v12;
      if ( v8 < 0 )
        v9 = 0;
      v12 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  if ( !v12 )
LABEL_10:
    TreeResetNamedSecurityInfoW(
      *(LPWSTR *)(a1 + 240),
      SE_FILE_OBJECT,
      (a3 & 0x1000) != 0 ? -2147483644 : 536870916,
      0LL,
      0LL,
      a2,
      0LL,
      a4 == 1,
      0LL,
      ProgressInvokeNever,
      0LL);
}
