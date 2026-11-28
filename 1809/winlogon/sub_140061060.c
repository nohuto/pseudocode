/*
 * XREFs of sub_140061060 @ 0x140061060
 * Callers:
 *     sub_1400375B4 @ 0x1400375B4 (sub_1400375B4.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003791C @ 0x14003791C (sub_14003791C.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 *     sub_140061138 @ 0x140061138 (sub_140061138.c)
 *     sub_140064B2C @ 0x140064B2C (sub_140064B2C.c)
 */

int __fastcall sub_140061060(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  sub_140064B2C();
  v3 = (__int64)sub_14005DA48(v2, (__int64)sub_14005A8D0);
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_DWORD *)v4 > 5u && (*(_QWORD *)(v4 + 16) & 0x800000000000LL) != 0 )
  {
    v3 = *(_QWORD *)(v4 + 24) & 0x800000000000LL;
    if ( v3 == *(_QWORD *)(v4 + 24) )
    {
      v11 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4;
      v5 = (const GUID *)sub_14003791C(a1);
      LODWORD(v3) = sub_140052FA0(
                      v4,
                      byte_14008FA3C,
                      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                      v5,
                      3u,
                      (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v3) = sub_140061138(a1 + 8);
  return v3;
}
