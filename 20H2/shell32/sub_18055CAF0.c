/*
 * XREFs of sub_18055CAF0 @ 0x18055CAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055CAF0(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h] BYREF

  sub_1800CDE94((RTL_SRWLOCK *)(a1 + 104), &v13);
  if ( a4 )
  {
    if ( *(_QWORD *)(a1 + 72) != a4 )
    {
      v12 = a4;
      sub_180021C14(&v12);
      v9 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a4;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = *(_DWORD *)(a1 + 80) == 0;
  *(_BYTE *)(a1 + 96) = a5;
  *(_DWORD *)(a1 + 60) = a2;
  if ( v10 )
    *(_DWORD *)(a1 + 80) = a3;
  else
    sub_180524954();
  sub_180047E44(&v13);
  return 0LL;
}
