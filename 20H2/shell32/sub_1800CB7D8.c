/*
 * XREFs of sub_1800CB7D8 @ 0x1800CB7D8
 * Callers:
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_180128C50 @ 0x180128C50 (sub_180128C50.c)
 *     sub_18042CA60 @ 0x18042CA60 (sub_18042CA60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CB7D8(__int64 a1, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 **)(a1 + 880);
  v8 = 0;
  v4 = *v2;
  if ( *(_DWORD *)(a1 + 1004) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 608))(v2, &v8);
    v6 = v8;
    if ( !v8 )
      v6 = 100;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 1112))(v2, &v8);
    v6 = v8;
    if ( v5 < 0 )
      v6 = 100;
  }
  if ( !a2 && v6 < 100 )
    return 100;
  return (unsigned int)v6;
}
