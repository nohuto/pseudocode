/*
 * XREFs of sub_14001A350 @ 0x14001A350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400113D0 @ 0x1400113D0 (sub_1400113D0.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140014494 @ 0x140014494 (sub_140014494.c)
 *     sub_1400145C0 @ 0x1400145C0 (sub_1400145C0.c)
 *     sub_1400150D4 @ 0x1400150D4 (sub_1400150D4.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001BDF0 @ 0x14001BDF0 (sub_14001BDF0.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140029AB0 @ 0x140029AB0 (sub_140029AB0.c)
 *     sub_140029DDC @ 0x140029DDC (sub_140029DDC.c)
 *     sub_140033868 @ 0x140033868 (sub_140033868.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001A350(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // rbx
  unsigned int v4; // r12d
  DWORD v5; // esi
  __int64 v6; // r15
  unsigned int i; // ebx
  __int64 v8; // rdi
  void *v9; // rcx
  int v10; // ebx
  int v11; // r13d
  __int64 v12; // rcx
  DWORD v13; // ebx
  DWORD LastError; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned __int16 v20; // bx
  __int64 v21; // r15
  void *v22; // rax
  void *v23; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  DWORD v31; // eax
  _QWORD *v32; // rcx
  __int64 v33; // rbx
  _DWORD v35[3]; // [rsp+30h] [rbp-58h] BYREF
  DWORD v36; // [rsp+3Ch] [rbp-4Ch]
  DWORD v37; // [rsp+40h] [rbp-48h]
  _QWORD v38[2]; // [rsp+48h] [rbp-40h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008AE50);
  }
  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v35[0] = v4;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_14008AD18) )
  {
    v38[0] = v35;
    v38[1] = 4LL;
    v5 = 0;
    EtwEventWrite(RegHandle, &stru_14008AD18, 1u, (PEVENT_DATA_DESCRIPTOR)v38);
  }
  else
  {
    v5 = 0;
  }
  dword_1400AA280 = 1;
  v6 = v2[3];
  sub_140029DDC(v6);
  sub_140029AB0(v6);
  for ( i = 0; ; ++i )
  {
    v35[2] = i;
    if ( i >= 0xE )
      break;
    v8 = 8LL * i;
    v9 = *(void **)((char *)&unk_1400AA190 + v8);
    if ( v9 )
    {
      CloseHandle(v9);
      *(_QWORD *)((char *)&unk_1400AA190 + v8) = 0LL;
    }
  }
  sub_140037E6C(v6, 0LL);
  sub_1400387E0(0LL, v2);
  UnlockWindowStation(*(_QWORD *)(v2[2] + 96));
  LockWindowStation(*(_QWORD *)(v2[2] + 96));
  v10 = sub_140012340(v2[1], (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)sub_1400113D0((__int64)v2) || v10 == 1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008AE50);
    }
    sub_1400145C0(v2[2], 2, 0);
  }
  v11 = sub_1400150D4(v4);
  v12 = v2[3];
  v13 = 0;
  v36 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v12 + 136)) )
    goto LABEL_26;
  LastError = GetLastError();
  v13 = LastError;
  v36 = LastError;
  v15 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
LABEL_26:
    v15 = off_1400A5178;
  }
  if ( v13 )
  {
    if ( v15 != &off_1400A5178 && (*((_DWORD *)v15 + 7) & 0x2000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      sub_140055C04(v15[2], 15LL, &unk_14008AE50);
  }
  else
  {
    if ( v15 != &off_1400A5178 && (*((_DWORD *)v15 + 7) & 0x100) != 0 && *((_BYTE *)v15 + 25) >= 4u )
      sub_140055C04(v15[2], 13LL, &unk_14008AE50);
    v16 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    v17 = *(_QWORD *)(v16 + 136);
    if ( !v17 )
    {
      SetLastError(0);
      v17 = *(_QWORD *)(v16 + 136);
    }
    v18 = sub_14001F2B0(v17, 13, 0, 0);
    if ( v18
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_14008AE50, v18);
    }
    sub_140019BDC();
  }
  if ( (v4 & 2) != 0 )
  {
    v19 = 8;
    v20 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v20 = 1205;
  }
  else if ( (v4 & 9) != 0 || v11 )
  {
    v20 = 1204;
    v19 = 7;
  }
  else
  {
    v20 = 1003;
    v19 = 5;
  }
  v21 = v2[3];
  if ( (unsigned __int8)sub_140035200() )
  {
    v22 = sub_14001A220(v20, v21);
    v23 = v22;
    if ( v22 )
    {
      sub_140019E28((__int64)v22, v19, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v23);
    }
  }
  dword_1400AA13C = 0;
  dword_1400AA138 = 0;
  dword_1400AA134 = 0;
  dword_1400AA130 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008AE50);
  }
  v25 = sub_14001BDF0();
  v26 = v25;
  v27 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008AE50, v25);
    v27 = off_1400A5178;
  }
  if ( v26 )
  {
    if ( v27 != &off_1400A5178 && (*((_DWORD *)v27 + 7) & 0x2000) != 0 && *((_BYTE *)v27 + 25) >= 2u )
      sub_140055C28(v27[2], 18LL, &unk_14008AE50, v26);
  }
  else
  {
    dword_1400AA130 = 1;
  }
  sub_1400145C0(v2[2], 0, dword_1400AA4A8);
  if ( (unsigned __int8)sub_140035F60() )
  {
    v28 = UMgrInformFlags(0LL);
    v29 = v28;
    if ( (v28 & 0x1FFF0000) == 0x70000 )
      v29 = (unsigned __int16)v28;
    if ( (_DWORD)v29
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008AE50, v29);
    }
  }
  v30 = v2[3];
  v37 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v30 + 136)) )
    goto LABEL_82;
  v31 = GetLastError();
  v5 = v31;
  v37 = v31;
  v32 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, v31);
LABEL_82:
    v32 = off_1400A5178;
  }
  if ( !v5 )
  {
    if ( v32 != &off_1400A5178 && (*((_DWORD *)v32 + 7) & 0x2000) != 0 && *((_BYTE *)v32 + 25) >= 4u )
      sub_140055C04(v32[2], 20LL, &unk_14008AE50);
    sub_140014494(v2, 0x810014u);
    sub_140019BDC();
  }
  v33 = v2[2];
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v33 + 88) && v11 )
  {
    sub_140033868((PVOID)v2[2]);
    *(_DWORD *)(v2[2] + 216) = 1;
  }
  return sub_140012CF0();
}
