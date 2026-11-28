/*
 * XREFs of LedbatEtwEvent @ 0x1C0147ED4
 * Callers:
 *     LedbatAckCallback @ 0x1C01479AC (LedbatAckCallback.c)
 *     LedbatDupAckCallback @ 0x1C0147D34 (LedbatDupAckCallback.c)
 *     LedbatEcnEchoCallback @ 0x1C0147E38 (LedbatEcnEchoCallback.c)
 *     LedbatManageSlowDownEntry @ 0x1C0148050 (LedbatManageSlowDownEntry.c)
 *     LedbatRttSampleCallback @ 0x1C01481C8 (LedbatRttSampleCallback.c)
 *     LedbatSpuriousTimeoutCallback @ 0x1C0148444 (LedbatSpuriousTimeoutCallback.c)
 *     LedbatTimeoutCallback @ 0x1C01484B4 (LedbatTimeoutCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqhhqd @ 0x1C0148538 (McTemplateK0pqqqqhhqd.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rcx
  char v8; // r8
  int v9; // ecx
  __int64 result; // rax
  _QWORD v11[2]; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_1C0206F39 & 0x40) != 0 )
  {
    v5 = a1 - 104;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v5[345] & 0x200) != 0) )
    {
      v6 = *((int *)a1 + 4);
      if ( (_DWORD)v6 && (v7 = *((_QWORD *)a1 + 3), v7 + v6 > a3) )
        v8 = v7 + v6 - a3;
      else
        v8 = 0;
      v9 = a1[10];
      v11[1] = 0LL;
      return McTemplateK0pqqqqhhqd(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               100 * *a1 % v9,
               (unsigned int)v11,
               (_DWORD)v5,
               a2,
               *((_DWORD *)v5 + 48),
               *((_DWORD *)v5 + 49),
               *((_DWORD *)v5 + 37),
               a1[2],
               a1[1],
               v8,
               100 * *a1 / v9,
               v5,
               0LL);
    }
  }
  return result;
}
