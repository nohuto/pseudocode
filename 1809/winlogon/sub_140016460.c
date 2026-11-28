/*
 * XREFs of sub_140016460 @ 0x140016460
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000AB74 @ 0x14000AB74 (sub_14000AB74.c)
 *     sub_14000DD4C @ 0x14000DD4C (sub_14000DD4C.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400150D4 @ 0x1400150D4 (sub_1400150D4.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_14002AB58 @ 0x14002AB58 (sub_14002AB58.c)
 *     sub_140030384 @ 0x140030384 (sub_140030384.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_1400351AC @ 0x1400351AC (sub_1400351AC.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_140036044 @ 0x140036044 (sub_140036044.c)
 *     sub_1400366E4 @ 0x1400366E4 (sub_1400366E4.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400576A8 @ 0x1400576A8 (sub_1400576A8.c)
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 *     sub_140072648 @ 0x140072648 (sub_140072648.c)
 */

__int64 __fastcall sub_140016460(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // r14d
  __int64 v5; // rdi
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // r12d
  DWORD v12; // edi
  void *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // esi
  __int64 v20; // r15
  __int64 v21; // rax
  void *v22; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v24; // rcx
  void *v25; // rdi
  DWORD LengthSid; // eax
  void (__fastcall ***v27)(_QWORD, __int64); // rcx
  unsigned int v28; // eax
  DWORD LastError; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // edi
  int v34; // [rsp+38h] [rbp-80h] BYREF
  int v35; // [rsp+40h] [rbp-78h] BYREF
  __int64 v36; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v37[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v38[3]; // [rsp+60h] [rbp-58h] BYREF
  DWORD v39; // [rsp+78h] [rbp-40h]
  int v40; // [rsp+7Ch] [rbp-3Ch]

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_14008AE50);
  }
  v36 = 0LL;
  v2 = *(_QWORD **)(a1 + 8);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&stru_1400AA4C0);
  hToken = 0LL;
  RtlLeaveCriticalSection(&stru_1400AA4C0);
  sub_14000DD4C(v2[3]);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008AE50);
  }
  v5 = v2[3];
  v6 = *(HKEY *)(v5 + 224);
  if ( v6 )
  {
    RegCloseKey(v6);
    *(_QWORD *)(v5 + 224) = 0LL;
  }
  UnlockWindowStation(*(_QWORD *)(v2[2] + 96LL));
  LockWindowStation(*(_QWORD *)(v2[2] + 96LL));
  v7 = sub_14000AB74((__int64)v2);
  if ( v7
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008AE50, v7);
  }
  v8 = sub_140030384();
  if ( v8 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008AE50, (unsigned int)v8);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008AE50);
  }
  if ( (unsigned __int8)sub_140035F60() )
  {
    v9 = UMgrInformUserLogoff(*(_QWORD *)(v2[3] + 136LL));
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( (_DWORD)v10
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 26LL, &unk_14008AE50, v10);
    }
  }
  SetWindowStationUser(*(_QWORD *)(v2[2] + 96LL), &v36, 0LL, 0LL);
  v11 = sub_1400150D4(v4);
  v12 = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v2[3] + 136LL)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
    }
  }
  if ( !v12 )
  {
    v13 = *(void **)(v2[3] + 432LL);
    if ( v13
      && WaitForSingleObject(v13, 0x1Eu) == 258
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 169LL, &unk_14008B1C8);
    }
    v14 = WNetClearConnections(0LL);
    if ( v14
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008AE50, v14);
    }
    if ( (unsigned __int8)sub_1400366E4() )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_14008AE50);
      }
      sub_140019B90(&stru_140088B38);
      DwmpNotifyUserLogoff();
      sub_140019B90(&stru_140088B28);
    }
    if ( (unsigned __int8)sub_140035158() )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 29LL, &unk_14008AE50);
      }
      sub_140019B90(&stru_140088A98);
      ThemesOnLogoff();
      sub_140019B90(&stru_140088A88);
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008AE50);
    }
    v34 = 0;
    v15 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 16));
    v16 = *(_QWORD *)(v15 + 136);
    if ( !v16 )
    {
      SetLastError(0);
      v16 = *(_QWORD *)(v15 + 136);
    }
    v17 = sub_14001F2B0(v16, 3, (unsigned int)&v34, (unsigned int)sub_14006F330);
    if ( v17
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 31LL, &unk_14008AE50, v17);
    }
    sub_140019BDC();
  }
  if ( (v4 & 2) != 0 )
  {
    v19 = 8;
    v18 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v18 = 1205;
  }
  else if ( (v4 & 9) != 0 || v11 )
  {
    v18 = 1204;
    v19 = 7;
  }
  else
  {
    v18 = 1003;
    v19 = 5;
  }
  v20 = v2[3];
  if ( (unsigned __int8)sub_140035200() )
  {
    v21 = sub_14001A220(v18, v20);
    v22 = (void *)v21;
    if ( v21 )
    {
      sub_140019E28(v21, v19, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
  }
  if ( (v4 & 0x40) != 0 )
  {
    if ( (unsigned __int8)sub_1400351AC() )
    {
      v30 = ConfigureUserArso(*(_QWORD *)(v2[3] + 160LL));
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 32LL, &unk_14008AE50, v30);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v31 = sub_140072648(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v31 |= 0x80000000;
    v32 = sub_140071B9C(0LL, v31, 327935LL, 0LL, 0);
    if ( v32 || (unsigned int)sub_140015120(0) )
    {
      v4 &= 0xFFFFFFF4;
      v37[2] = v4;
      sub_1400576A8(*v2, v4);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008AE50, v32);
      }
    }
  }
  if ( (unsigned __int8)sub_140035200() && ((v4 & 0xB) == 0 || v11) )
  {
    v24 = v2[3];
    v37[0] = *(_DWORD *)(v24 + 128);
    v37[1] = *(_DWORD *)(v24 + 132);
    NotifyInteractiveSessionLogoff(v37);
  }
  if ( qword_1400AA298 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 77LL, &unk_14008B430, *(unsigned int *)(v2[2] + 88LL));
    }
    WinSqmEndSession(qword_1400AA290);
    qword_1400AA290 = 0LL;
  }
  v25 = *(void **)(v2[3] + 160LL);
  v35 = *(_DWORD *)(v2[2] + 88LL);
  if ( v25 && RegHandle && EtwEventEnabled(RegHandle, &stru_140087AB0) )
  {
    v38[0] = &v35;
    v38[1] = 4LL;
    LengthSid = GetLengthSid(v25);
    v38[2] = v25;
    v39 = LengthSid;
    v40 = 0;
    EtwEventWrite(RegHandle, &stru_140087AB0, 2u, (PEVENT_DATA_DESCRIPTOR)v38);
  }
  v27 = (void (__fastcall ***)(_QWORD, __int64))v2[3];
  if ( v27 )
    (**v27)(v27, 1LL);
  v2[3] = 0LL;
  if ( (unsigned __int8)sub_140036044() )
  {
    if ( (unsigned int)sub_14002AB58() )
    {
      v28 = CamCleanupDisardedCandidateAccounts();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008AE50, v28);
      }
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return sub_140012CF0();
}
