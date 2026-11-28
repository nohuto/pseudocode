/*
 * XREFs of sub_1800A0950 @ 0x1800A0950
 * Callers:
 *     DllMain @ 0x1801203FC (DllMain.c)
 * Callees:
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_18009F9D0 @ 0x18009F9D0 (sub_18009F9D0.c)
 *     sub_1800A0C34 @ 0x1800A0C34 (sub_1800A0C34.c)
 *     sub_1800A0D9C @ 0x1800A0D9C (sub_1800A0D9C.c)
 *     sub_1800A7688 @ 0x1800A7688 (sub_1800A7688.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

__int64 __fastcall sub_1800A0950(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ecx
  __int64 v4; // rcx
  REGHANDLE v5; // rcx
  PTP_TIMER *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rdx
  REGHANDLE v9; // rcx
  _TP_TIMER *v10; // rcx
  REGHANDLE v11; // rcx
  _TP_TIMER *v12; // rcx
  HANDLE ProcessHeap; // rax
  _OWORD v15[9]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    dword_1806D7DF0 = 248;
    qword_1806D7EB8 = (__int64)&unk_1806D5850;
    dword_1806D7EA0 = 769;
    v2 = sub_1800A0C34(a1, a2, a1);
    v3 = dword_1806D7EE0;
    if ( v2 >= 0 )
      v3 = 1;
    dword_1806D7EE0 = v3;
    if ( !sub_1800625D0() )
      sub_18009F9D0(v4);
    if ( qword_1806D6828 && (__int64 (__fastcall *)())qword_1806D6828 != sub_1800BBD80 )
    {
      memset(v15, 0, sizeof(v15));
      sub_1801BBAAC(v15);
    }
    qword_1806D6828 = (__int64)sub_1800BBD80;
  }
  else if ( !(_DWORD)a2 )
  {
    if ( (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))qword_1806D4210 == sub_1800AA680 )
    {
      v6 = 0LL;
      AcquireSRWLockExclusive(&stru_1806D89B0);
      v7 = qword_1806D89B8;
      v8 = &qword_1806D89B8;
      if ( qword_1806D89B8 )
      {
        while ( *(int **)(v7 + 328) != &dword_1806D41E8 )
        {
          v8 = (__int64 *)(v7 + 336);
          v7 = *(_QWORD *)(v7 + 336);
          if ( !v7 )
            goto LABEL_18;
        }
        v6 = (PTP_TIMER *)v7;
        *v8 = *(_QWORD *)(v7 + 336);
        sub_1800A0D9C(v7, v8, &dword_1806D41E8);
        if ( !qword_1806D89B8 )
        {
          v9 = qword_1806D4318;
          qword_1806D4318 = 0LL;
          dword_1806D42F8 = 0;
          EventUnregister(v9);
        }
      }
LABEL_18:
      ReleaseSRWLockExclusive(&stru_1806D89B0);
      if ( v6 )
      {
        v10 = v6[43];
        if ( v10 )
        {
          SetThreadpoolTimer(v10, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
      }
      v11 = qword_1806D4208;
      qword_1806D4208 = 0LL;
      dword_1806D41E8 = 0;
      EventUnregister(v11);
      if ( v6 )
      {
        v12 = v6[43];
        if ( v12 )
        {
          SetThreadpoolTimer(v12, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v6[43], 1);
          CloseThreadpoolTimer(v6[43]);
          v6[43] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
    }
    else
    {
      v5 = qword_1806D4208;
      qword_1806D4208 = 0LL;
      dword_1806D41E8 = 0;
      EventUnregister(v5);
    }
    sub_1800A7688();
  }
  return 1LL;
}
