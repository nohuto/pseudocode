/*
 * XREFs of sub_140014670 @ 0x140014670
 * Callers:
 *     <none>
 * Callees:
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_1400317A0 @ 0x1400317A0 (sub_1400317A0.c)
 *     sub_1400339FC @ 0x1400339FC (sub_1400339FC.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006EC78 @ 0x14006EC78 (sub_14006EC78.c)
 */

__int64 __fastcall sub_140014670(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  int v4; // r15d
  int v5; // r12d
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int v11; // eax
  DWORD LastError; // eax
  int v13; // edi
  int v14; // ebx
  __int64 result; // rax
  int v16; // [rsp+68h] [rbp-F8h] BYREF
  int v17; // [rsp+70h] [rbp-F0h] BYREF
  int v18; // [rsp+74h] [rbp-ECh] BYREF
  int v19; // [rsp+78h] [rbp-E8h] BYREF
  int v20; // [rsp+7Ch] [rbp-E4h]
  __int64 InputBuffer; // [rsp+80h] [rbp-E0h] BYREF
  int v22; // [rsp+88h] [rbp-D8h]
  _QWORD v23[3]; // [rsp+90h] [rbp-D0h] BYREF
  _BYTE v24[32]; // [rsp+A8h] [rbp-B8h] BYREF
  int *v25; // [rsp+C8h] [rbp-98h]
  __int64 v26; // [rsp+D0h] [rbp-90h]
  int *v27; // [rsp+D8h] [rbp-88h]
  __int64 v28; // [rsp+E0h] [rbp-80h]
  int *v29; // [rsp+E8h] [rbp-78h]
  __int64 v30; // [rsp+F0h] [rbp-70h]
  int *v31; // [rsp+F8h] [rbp-68h]
  __int64 v32; // [rsp+100h] [rbp-60h]
  _QWORD v33[4]; // [rsp+108h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v23[0] = v2;
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v16 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v20 = 0;
  InputBuffer = 0LL;
  v22 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008B1E8);
  }
  v6 = sub_140015120(0LL);
  if ( !v6 )
  {
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 24) = 2;
      goto LABEL_8;
    }
    if ( (v4 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 24) = 3;
      goto LABEL_8;
    }
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 24) = 4;
      goto LABEL_8;
    }
  }
  *(_DWORD *)(a1 + 24) = 1;
LABEL_8:
  if ( (v4 & 0xB) != 0 && !v6 )
    goto LABEL_33;
  v7 = v2[2];
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88) )
    goto LABEL_33;
  v5 = 1;
  v20 = 1;
  v8 = v2[2];
  if ( *(_DWORD *)(v8 + 216) || (sub_1400317A0(v8), *(_DWORD *)(v2[2] + 216LL)) )
  {
    sub_1400339FC();
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !(unsigned __int8)sub_140014B60(v2) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008B1E8, LastError);
    }
  }
  else
  {
LABEL_33:
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1E8);
    }
    v9 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 16));
    v10 = *(_QWORD *)(v9 + 136);
    if ( v10 || (SetLastError(0), (v10 = *(_QWORD *)(v9 + 136)) != 0) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 26LL, &unk_14008B1E8);
      }
      v11 = sub_14001F2B0(v10, 1, 0, 0);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B1E8, v11);
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B1E8);
    }
  }
  if ( dword_1400AA280 )
  {
    v16 = v4;
    if ( RegHandle )
    {
      if ( EtwEventEnabled(RegHandle, &stru_1400879F0) )
      {
        v23[0] = &v16;
        v23[1] = 4LL;
        EtwEventWrite(RegHandle, &stru_1400879F0, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
      }
    }
  }
  if ( qword_1400AA148 && dword_1400AA130 )
  {
    v13 = 0;
    qword_1400AA140 = GetTickCount64();
    v14 = qword_1400AA140 - qword_1400AA148;
    if ( dword_1400AA134 )
    {
      v13 = 1;
      if ( dword_1400AA138 )
      {
        v13 = 3;
        v14 -= dword_1400AA13C;
      }
    }
    LODWORD(v23[0]) = v13;
    v16 = v14;
    if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400879E0) )
    {
      v33[0] = &v16;
      v33[1] = 4LL;
      v33[2] = v23;
      v33[3] = 4LL;
      EtwEventWrite(RegHandle, &stru_1400879E0, 2u, (PEVENT_DATA_DESCRIPTOR)v33);
    }
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v17 = v4;
      v25 = &v17;
      v26 = 4LL;
      v18 = v14;
      v27 = &v18;
      v28 = 4LL;
      v29 = &dword_1400AA134;
      v30 = 4LL;
      v19 = dword_1400AA13C;
      v31 = &v19;
      v32 = 4LL;
      sub_140052FA0(&dword_1400A5738, &unk_14009091A, 0LL, 0LL, 6, v24, v16);
    }
  }
  if ( *(_DWORD *)(v2[2] + 276LL) && (unsigned __int8)sub_140035200() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(v2[2] + 88LL), 1LL);
  if ( v5 )
  {
    InputBuffer = 45LL;
    LOBYTE(v22) = 0;
    NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  }
  result = 13LL;
  if ( qword_1400AA9B8 )
    return sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
  return result;
}
