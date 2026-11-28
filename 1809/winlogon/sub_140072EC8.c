/*
 * XREFs of sub_140072EC8 @ 0x140072EC8
 * Callers:
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003791C @ 0x14003791C (sub_14003791C.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140061138 @ 0x140061138 (sub_140061138.c)
 *     sub_140064B2C @ 0x140064B2C (sub_140064B2C.c)
 */

void __fastcall sub_140072EC8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  const GUID *v4; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  sub_140064B2C(a1);
  v3 = sub_14005DA48(v2, (__int64)sub_14005A8D0)[1];
  if ( *(_DWORD *)v3 > 5u
    && (*(_QWORD *)(v3 + 16) & 0x800000000000LL) != 0
    && (*(_QWORD *)(v3 + 24) & 0x800000000000LL) == *(_QWORD *)(v3 + 24) )
  {
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v8 = 4;
    v4 = (const GUID *)sub_14003791C(a1);
    sub_140052FA0(v3, byte_1400909A1, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), v4, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_140061138(a1 + 8);
}
