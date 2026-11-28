/*
 * XREFs of ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14006063C
 * Callers:
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x1400608A0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140061008 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_lq @ 0x1400612F4 (WPP_SF_lq.c)
 *     WPP_SF_ql @ 0x14006134C (WPP_SF_ql.c)
 */

HANDLE __fastcall GetNextProcessFromJob(HANDLE hJob)
{
  _DWORD *v2; // rdi
  HANDLE v3; // r13
  __int64 v4; // r8
  DWORD v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  DWORD v8; // esi
  _DWORD *v9; // rax
  __int64 i; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  DWORD LastError; // eax
  LPVOID v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  HANDLE v17; // [rsp+40h] [rbp-38h]
  LPDWORD v18[2]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v18, 0x10u, 0LL) || (v5 = GetLastError(), v5 == 234) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, v4, hJob, v18[0]);
    }
    if ( LODWORD(v18[0]) )
    {
      v8 = 8 * LODWORD(v18[0]) + 8;
      v9 = WLAlloc(v8);
      v2 = v9;
      v15 = v9;
      if ( v9 )
      {
        if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v9, v8, 0LL)
          || (v5 = GetLastError(), v5 == 234) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v16 = i;
            if ( (unsigned int)i >= v2[1] )
              break;
            v3 = OpenProcess(0x100410u, 0, v2[2 * i + 2]);
            v17 = v3;
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_lq(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v12, (unsigned int)v2[2 * i + 2], hJob);
              }
              break;
            }
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
                LastError);
            }
          }
        }
        else
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 17;
            goto LABEL_7;
          }
        }
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 15;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, v5);
    }
  }
  if ( v2 )
    UHHeapFree(&v15);
  return v3;
}
