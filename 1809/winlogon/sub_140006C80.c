/*
 * XREFs of sub_140006C80 @ 0x140006C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007E3C @ 0x140007E3C (sub_140007E3C.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140007FB8 @ 0x140007FB8 (sub_140007FB8.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140037C5C @ 0x140037C5C (sub_140037C5C.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140006C80(__int64 a1)
{
  _QWORD *v1; // rsi
  unsigned int v2; // r15d
  char v3; // r12
  __int64 v4; // rax
  unsigned int v5; // r14d
  int v6; // ebp
  DWORD LastError; // eax
  DWORD v8; // ebx
  _QWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdi
  RTL_SRWLOCK *v17; // rbx
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  __int64 v21; // [rsp+60h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 8);
  v19 = 0LL;
  v2 = 0;
  v20 = 0LL;
  v3 = 0;
  v21 = 0LL;
  v4 = v1[2];
  v5 = *(_DWORD *)(v4 + 328);
  v6 = *(_DWORD *)(v4 + 332);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 121LL, &unk_14008AE40);
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v1[3] + 136LL)) )
  {
    v9 = off_1400A5178;
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
      v9 = off_1400A5178;
    }
    if ( v8 )
    {
      if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        sub_140055C28(v9[2], 124LL, &unk_14008AE40, v8);
      goto LABEL_28;
    }
  }
  if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    sub_140055C04(v9[2], 122LL, &unk_14008AE40);
  v10 = *v1;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v1 + 16LL));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 16));
  v11 = *(_QWORD *)(v10 + 136);
  if ( !v11 )
  {
    SetLastError(0);
    v11 = *(_QWORD *)(v10 + 136);
  }
  v12 = sub_14001F2B0(v11, 5, 0, 0);
  if ( v12
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 123LL, &unk_14008AE40, v12);
  }
  sub_140019BDC();
LABEL_28:
  sub_140007FB8(0LL);
  if ( !v5 )
  {
    if ( *(_DWORD *)(v1[2] + 192LL) )
    {
      sub_14000C138(v1, 2LL, 1000LL, 65LL);
      v3 = 1;
      v13 = sub_140007F90(v1[2]);
      sub_1400135F4(*v1, *(_DWORD *)(v1[2] + 88LL), 0, 1, v13 == 0, 0, 0, 0, 0);
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 125LL, &unk_14008AE40);
    }
  }
  sub_140019B90(&stru_14008ACA8);
  if ( v5 )
  {
    v14 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 126LL, &unk_14008AE40);
      v14 = off_1400A5178;
    }
    if ( v6 == 3 )
    {
      sub_140019B90(&stru_14008ACB8);
      LODWORD(v20) = 8;
      v14 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_56;
      }
      v15 = 127LL;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v14 == (_DWORD *)&off_1400A5178 || (v14[7] & 0x4000) == 0 || *((_BYTE *)v14 + 25) < 2u )
          goto LABEL_56;
        sub_140055CC4(*((_QWORD *)v14 + 2), 129LL, &unk_14008AE40, v5, v6);
        goto LABEL_55;
      }
      sub_140019B90(&stru_14008AC98);
      LODWORD(v20) = 10;
      v14 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_56;
      }
      v15 = 128LL;
    }
    sub_140055C04(*((_QWORD *)v14 + 2), v15, &unk_14008AE40);
LABEL_55:
    v14 = off_1400A5178;
LABEL_56:
    v2 = 1;
    byte_1400AA12C = 1;
    goto LABEL_58;
  }
  v14 = off_1400A5178;
LABEL_58:
  if ( v3 )
  {
    sub_14001B834();
    v14 = off_1400A5178;
  }
  if ( !v5 )
  {
    if ( v14 != (_DWORD *)&off_1400A5178 && (v14[7] & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 5u )
      sub_140055C04(*((_QWORD *)v14 + 2), 130LL, &unk_14008AE40);
    v16 = v1[3];
    v17 = (RTL_SRWLOCK *)(v16 + 496);
    AcquireSRWLockExclusive((PSRWLOCK)(v16 + 496));
    sub_140011D70((PVOID)v16);
    if ( *(_DWORD *)(v16 + 596) == 1 )
    {
      sub_140037C5C((PVOID)v16);
      v17 = (RTL_SRWLOCK *)(v16 + 496);
    }
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
    sub_1400387E0(1LL, v1);
    v14 = off_1400A5178;
  }
  if ( v14 != (_DWORD *)&off_1400A5178 && (v14[7] & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    sub_140055C04(*((_QWORD *)v14 + 2), 131LL, &unk_14008AE40);
  sub_140007E3C(0LL);
  return sub_140012CF0(v2, &v19);
}
