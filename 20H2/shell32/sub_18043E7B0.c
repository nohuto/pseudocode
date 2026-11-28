/*
 * XREFs of sub_18043E7B0 @ 0x18043E7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 */

__int64 __fastcall sub_18043E7B0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-18h] BYREF

  v3 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806214A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(v9, v3);
  SHELL32_CMountPoint_DoAutorun_0(v4, 4);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180622020, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
