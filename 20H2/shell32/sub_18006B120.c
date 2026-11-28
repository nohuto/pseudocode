/*
 * XREFs of sub_18006B120 @ 0x18006B120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800656F4 @ 0x1800656F4 (sub_1800656F4.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006B120(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r9
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 840);
  if ( (v1 & 0x400) != 0 )
  {
    *(_DWORD *)(a1 + 840) = v1 | 0x800;
    return 0LL;
  }
  v2 = *(_QWORD *)(a1 + 864);
  v3 = a1 - 16;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 1072) )
  {
    v5 = sub_1800656F4(v2) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v2 + 1136LL))(v2, &v7, &v8) >= 0 )
  {
    v4 = v7;
    v5 = v8;
LABEL_5:
    sub_18006B1C0(v3, v4, v5);
  }
  return 0LL;
}
