/*
 * XREFs of sub_140014BC0 @ 0x140014BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001B0CC @ 0x14001B0CC (sub_14001B0CC.c)
 *     sub_14001BFF8 @ 0x14001BFF8 (sub_14001BFF8.c)
 *     sub_14001CA1C @ 0x14001CA1C (sub_14001CA1C.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     sub_140033248 @ 0x140033248 (sub_140033248.c)
 *     sub_140033430 @ 0x140033430 (sub_140033430.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006F404 @ 0x14006F404 (sub_14006F404.c)
 *     sub_14006F468 @ 0x14006F468 (sub_14006F468.c)
 *     sub_14006F4CC @ 0x14006F4CC (sub_14006F4CC.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 *     sub_140080510 @ 0x140080510 (sub_140080510.c)
 */

__int64 __fastcall sub_140014BC0(__int64 a1)
{
  __int64 *v1; // rsi
  int v2; // r12d
  _QWORD *v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // r8
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned int v11; // r14d
  int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // r14d
  __int64 v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int128 v22; // rax
  int v23; // ecx
  unsigned __int64 v24; // r14
  __int64 v25; // r14
  char v26; // r8
  int pcbData; // [rsp+30h] [rbp-D8h]
  int pvData; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v30[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-A0h]
  ULONGLONG TickCount64; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  _BYTE v37[32]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG *p_TickCount64; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+ACh] [rbp-5Ch]
  _BYTE v41[32]; // [rsp+B0h] [rbp-58h] BYREF
  int *v42; // [rsp+D0h] [rbp-38h]
  int v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+DCh] [rbp-2Ch]

  v36 = a1;
  v1 = *(__int64 **)(a1 + 8);
  v34 = v1;
  v2 = 0;
  sub_140019B90(&stru_140088B68);
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_14008B1E8);
    v3 = off_1400A5178;
  }
  v4 = (_DWORD *)v1[2];
  if ( v4[58] )
  {
    v5 = v1[2];
    v6 = 1;
    if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    {
      sub_140055C04(v3[2], 29LL, &unk_14008B1E8);
      v5 = v1[2];
    }
    WaitForSingleObject(*(HANDLE *)(v5 + 264), 0xFFFFFFFF);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008B1E8);
    }
  }
  else if ( v4[60] )
  {
    if ( v4[61] )
    {
      v19 = v1[2];
      v6 = 1;
      if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      {
        sub_140055C04(v3[2], 31LL, &unk_14008B1E8);
        v19 = v1[2];
      }
      *(_DWORD *)(v19 + 240) = 0;
      sub_140070E9C(v1, 0LL);
      sub_14006F468();
    }
    else
    {
      v20 = v1[2];
      v6 = 1;
      if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      {
        sub_140055C04(v3[2], 32LL, &unk_14008B1E8);
        v20 = v1[2];
      }
      WaitForSingleObject(*(HANDLE *)(v20 + 264), 0xFFFFFFFF);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008B1E8);
      }
      *(_DWORD *)(v1[2] + 244) = 1;
      sub_14006F404();
    }
  }
  else
  {
    v6 = 1;
  }
  if ( (unsigned int)sub_140015120(0LL) )
  {
    sub_14000CDD0(v1[2], 2, 0LL, 0, 0);
    sub_140033248(1LL, v7, 1LL, 0LL);
    *(_DWORD *)(v1[2] + 232) = 0;
    v2 = 1;
    LOBYTE(v8) = 1;
    sub_140015120(v8);
    *(_DWORD *)(v1[2] + 216) = 0;
    v9 = sub_140033430(1LL);
    if ( v9 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008B1E8, v9);
      }
      v21 = 39LL;
      if ( v9 == 641 )
        v21 = 43LL;
      sub_140071B9C(0LL, v21, 2147614720LL, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(v1[2] + 172) && (byte_1400AA289 & 1) == 0 )
  {
    v30[0] = 1729382729;
    v30[1] = 1213813042;
    v30[2] = 933705344;
    v30[3] = -668649292;
    v31 = 4;
    LODWORD(v22) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     &pvData,
                     &v31);
    v23 = pvData;
    if ( (_DWORD)v22 )
      v23 = 0;
    pvData = v23;
    LOBYTE(v24) = 0;
    if ( v23 && (int)RtlQueryResourcePolicy(2LL, 0LL, &v32, 4LL) >= 0 && v32 == 10 )
    {
      v25 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v26 = sub_140080510();
      v1 = v34;
      v23 = MEMORY[0x7FFE03B0];
      v22 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v25) * (unsigned __int128)0x346DC5D63886594BuLL;
      v24 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v25) / 0x2710uLL;
    }
    else
    {
      v26 = 50;
    }
    sub_14006F4CC(v23, DWORD2(v22), (unsigned int)v30, *(_DWORD *)(v1[2] + 88), pvData, v26, v24);
    if ( (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      TickCount64 = GetTickCount64();
      p_TickCount64 = &TickCount64;
      v39 = 8;
      v40 = 0;
      sub_140052FA0(&dword_1400A5738, &unk_14009088D, 0LL, 0LL, 3, v37, pcbData);
    }
    byte_1400AA289 |= 1u;
  }
  if ( v2 )
    sub_140019D18(2LL, 1LL, 0LL);
  sub_140019DC4();
  sub_1400288A4(*v1);
  v29 = 0;
  v10 = v1[2];
  v11 = *(_DWORD *)(v10 + 272) != 0 ? 4 : 0;
  if ( dword_1400AA168 == 1641 )
  {
    sub_140008F34(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v10 + 220) = *(_DWORD *)(v36 + 64) == 24;
  if ( *(_DWORD *)(v1[2] + 240) )
  {
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_47;
    }
    v17 = 35LL;
    goto LABEL_46;
  }
  if ( ((unsigned int)sub_14002AB88(v10) || (unsigned int)sub_14002ABD0()) && dword_1400A9808 )
  {
    dword_1400A9808 = 0;
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_47;
    }
    v17 = 36LL;
LABEL_46:
    sub_140055C04(v16[2], v17, &unk_14008B1E8);
LABEL_47:
    sub_140012CF0();
    return 0LL;
  }
  v12 = sub_1400115D0(v1);
  if ( v12 )
  {
    v11 |= 1u;
    goto LABEL_21;
  }
  if ( !(unsigned int)sub_140011980((__int64)v1, 0) )
  {
LABEL_21:
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008B1E8);
    }
    v13 = sub_14001BFF8(v11, &v29);
    sub_14001CA1C(v1, 0LL, v13);
    if ( v13 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 40LL, &unk_14008B1E8, v13);
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008B1E8);
      }
      v14 = sub_14001B0CC(0LL);
      if ( v14
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 39LL, &unk_14008B1E8, v14);
      }
      v33 = v14;
      v15 = sub_14001CAA0(*v1);
      if ( v15 && (unsigned int)dword_1400A5738 > 5 )
      {
        if ( (qword_1400A5748 & 0x400000000000LL) == 0 || (qword_1400A5750 & 0x400000000000LL) != qword_1400A5750 )
          v6 = 0;
        if ( v6 )
        {
          v42 = (int *)&v33;
          v43 = 4;
          v44 = 0;
          sub_140052FA0(&dword_1400A5738, &unk_140090D59, v15 + 8, 0LL, 3, v41, pcbData);
        }
      }
    }
  }
  if ( !v12 || v29 )
  {
    if ( qword_1400AA9B8 )
      sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
  }
  return 0LL;
}
