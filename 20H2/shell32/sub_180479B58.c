/*
 * XREFs of sub_180479B58 @ 0x180479B58
 * Callers:
 *     sub_180475C30 @ 0x180475C30 (sub_180475C30.c)
 *     sub_180475CD0 @ 0x180475CD0 (sub_180475CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180479B58(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  __int64 v3; // rax
  __int64 v4; // r9
  bool v5; // zf
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64); // rax
  __int64 v8; // r8
  __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = a2;
  v5 = *(_DWORD *)(a1 + 88) == 0;
  v6 = a1 + 24;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v3 + 128);
  if ( v5 )
  {
    v8 = v2;
    v9 = 0LL;
  }
  else
  {
    v8 = 0LL;
    v9 = v2;
  }
  return v7(v6, v9, v8, v4);
}
