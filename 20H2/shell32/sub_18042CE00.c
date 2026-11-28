/*
 * XREFs of sub_18042CE00 @ 0x18042CE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042B690 @ 0x18042B690 (sub_18042B690.c)
 *     sub_18042BA40 @ 0x18042BA40 (sub_18042BA40.c)
 *     sub_180430314 @ 0x180430314 (sub_180430314.c)
 */

__int64 __fastcall sub_18042CE00(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 784) & 0x200) != 0 )
  {
    v3 = a2 - 28755;
    if ( !v3 )
    {
      sub_18042BA40(a1);
      return 0LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      sub_18042B690(a1);
      return 0LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 808) + 880LL))(*(_QWORD *)(a1 + 808), &v8) < 0 )
        return 0LL;
      v6 = 0LL;
      goto LABEL_8;
    }
    if ( v5 == 1
      && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 808) + 880LL))(*(_QWORD *)(a1 + 808), &v8) >= 0 )
    {
      v6 = 1LL;
LABEL_8:
      sub_180430314(a1 - 72, v8, v6);
    }
  }
  return 0LL;
}
