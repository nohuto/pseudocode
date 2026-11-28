/*
 * XREFs of sub_1400622F0 @ 0x1400622F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006C91C @ 0x14006C91C (sub_14006C91C.c)
 *     sub_14006CF40 @ 0x14006CF40 (sub_14006CF40.c)
 */

__int64 __fastcall sub_1400622F0(__int64 a1)
{
  _UNKNOWN **v2; // rbx
  int v3; // esi
  __int64 v4; // r15
  int v5; // ecx
  NTSTATUS v6; // eax
  ULONG v7; // eax
  WCHAR *v8; // rbx
  int v9; // eax
  wchar_t *v10; // rcx
  int v12; // [rsp+44h] [rbp-144h] BYREF
  _BYTE *v13; // [rsp+48h] [rbp-140h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-138h] BYREF
  __int64 v15; // [rsp+58h] [rbp-130h] BYREF
  wchar_t *v16; // [rsp+60h] [rbp-128h]
  __int64 v17; // [rsp+68h] [rbp-120h]
  _PROCESS_INFORMATION v18; // [rsp+70h] [rbp-118h] BYREF
  _STARTUPINFOW v19; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v20[32]; // [rsp+100h] [rbp-88h] BYREF
  int *v21; // [rsp+120h] [rbp-68h]
  int v22; // [rsp+128h] [rbp-60h]
  int v23; // [rsp+12Ch] [rbp-5Ch]
  wchar_t v24[24]; // [rsp+130h] [rbp-58h] BYREF

  v17 = a1;
  v2 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xE4u, (__int64)&unk_14008B0A0);
    v2 = (_UNKNOWN **)off_1400A5178;
  }
  v3 = 0;
  v14 = -1;
  memset(&v19, 0, sizeof(v19));
  v4 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  v13 = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( v2 != &off_1400A5178 && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        sub_140055C04((__int64)v2[2], 0xE8u, (__int64)&unk_14008B0A0);
      v6 = sub_14006C91C(*(_QWORD *)(v4 + 24), &v15, &v13);
      if ( v6 >= 0 )
      {
        v3 = sub_140032634(11, &v14, v13, 0);
      }
      else
      {
        v7 = RtlNtStatusToDosError(v6);
        v3 = v7;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xE9u, (__int64)&unk_14008B0A0, v7);
        }
      }
    }
  }
  else
  {
    if ( v2 != &off_1400A5178 && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      sub_140055C28((__int64)v2[2], 0xE5u, (__int64)&unk_14008B0A0, *(_DWORD *)(a1 + 52));
    if ( (unsigned int)sub_14006CF40(*(_QWORD *)(v4 + 24)) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xE6u, (__int64)&unk_14008B0A0);
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xE7u, (__int64)&unk_14008B0A0);
      }
      v19.cb = 104;
      v19.dwFlags = 1;
      v19.wShowWindow = 5;
      v19.lpDesktop = 0LL;
      v8 = 0LL;
      v16 = 0LL;
      if ( *(_DWORD *)(a1 + 52) )
      {
        v9 = sub_1400221D0(v24, 27LL, L"launchtm.exe /%lu");
        v10 = v24;
        if ( v9 < 0 )
          v10 = 0LL;
        v8 = (WCHAR *)v10;
        v16 = v10;
      }
      v3 = sub_140024344(*(_QWORD *)(v4 + 24), (const WCHAR *)L"launchtm.exe", v8, 0, &v19, &v18, 0);
      if ( !v3 )
      {
        CloseHandle(v18.hThread);
        CloseHandle(v18.hProcess);
      }
    }
  }
  if ( v13 )
    sub_140009138((LPVOID *)&v13);
  if ( *(_DWORD *)(a1 + 48) == 1
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v12 = v3;
    v21 = &v12;
    v22 = 4;
    v23 = 0;
    sub_140052FA0((__int64)&dword_1400A5738, byte_14008FC1D, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v20);
  }
  return sub_140012CF0();
}
