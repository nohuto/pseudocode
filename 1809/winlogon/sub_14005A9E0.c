/*
 * XREFs of sub_14005A9E0 @ 0x14005A9E0
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 */

int __fastcall sub_14005A9E0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v2 = sub_14005DA48(a1, sub_14005A8D0);
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x800000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(v3 + 24) & 0x800000000000LL;
    if ( v2 == *(_QWORD *)(v3 + 24) )
    {
      v8 = 0;
      v6 = a1;
      v7 = 4;
      LODWORD(v2) = sub_140052FA0(v3, byte_14008F7BA, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  return v2;
}
