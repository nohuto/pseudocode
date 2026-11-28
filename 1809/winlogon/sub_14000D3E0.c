/*
 * XREFs of sub_14000D3E0 @ 0x14000D3E0
 * Callers:
 *     sub_14000B00C @ 0x14000B00C (sub_14000B00C.c)
 * Callees:
 *     sub_14000B1D8 @ 0x14000B1D8 (sub_14000B1D8.c)
 *     sub_14000B300 @ 0x14000B300 (sub_14000B300.c)
 *     sub_14000D8B0 @ 0x14000D8B0 (sub_14000D8B0.c)
 *     sub_14001C600 @ 0x14001C600 (sub_14001C600.c)
 *     sub_14001E6D0 @ 0x14001E6D0 (sub_14001E6D0.c)
 *     sub_140031654 @ 0x140031654 (sub_140031654.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000D3E0(HANDLE *a1, _QWORD *a2, HANDLE *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v9; // esi
  bool v10; // cf
  HWINSTA WindowStationW; // rax
  DWORD v12; // eax
  unsigned int v13; // ebx
  HDESK DesktopW; // rax
  HDESK v15; // rax
  HDESK v16; // r12
  DWORD LastError; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  DWORD v20; // eax
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  HANDLE *v23; // [rsp+90h] [rbp+18h]
  HANDLE *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v9 = 0;
  v22 = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B7A8);
    }
    v13 = 87;
    goto LABEL_70;
  }
  v10 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW((LPCWSTR)L"WinSta0", v10 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008B7A8, LastError);
    }
    if ( !v13 )
      v13 = 8;
    goto LABEL_70;
  }
  SetProcessWindowStation(WindowStationW);
  v12 = sub_14001C600(*a1);
  v13 = v12;
  if ( v12 )
  {
    v18 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_70;
    }
    v19 = 14LL;
LABEL_42:
    sub_140055C28(v18[2], v19, &unk_14008B7A8, v12);
    goto LABEL_70;
  }
  v12 = sub_14000D8B0(*a1);
  v13 = v12;
  if ( v12 )
  {
    v18 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_70;
    }
    v19 = 15LL;
    goto LABEL_42;
  }
  DesktopW = CreateDesktopW((LPCWSTR)L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v12 = GetLastError();
    v13 = v12;
    v18 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_70;
    }
    v19 = 16LL;
    goto LABEL_42;
  }
  v15 = CreateDesktopW((LPCWSTR)L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v15;
  if ( !v15 )
  {
    v12 = GetLastError();
    v13 = v12;
    v18 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_70;
    }
    v19 = 17LL;
    goto LABEL_42;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008B7A8);
  }
  v13 = sub_14000B1D8(*a3);
  if ( v13 )
    goto LABEL_70;
  v13 = sub_14001E6D0(*a4);
  if ( v13 )
    goto LABEL_70;
  v12 = sub_14000D8B0(*a4);
  v13 = v12;
  if ( v12 )
  {
    v18 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_70;
    }
    v19 = 19LL;
    goto LABEL_42;
  }
  v13 = sub_140031654((HDESK)*a3);
  if ( !v13 )
  {
    v16 = (HDESK)*a3;
    while ( !SetThreadDesktop(v16) )
    {
      v20 = GetLastError();
      v13 = v20;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008B7A8, v20);
      }
      if ( v9 >= 0xA )
        goto LABEL_16;
      ++v9;
      Sleep(100 * v9);
    }
    v13 = 0;
LABEL_16:
    if ( !v13 )
    {
      if ( !(unsigned int)SetWindowStationUser(*a1, &v22, 0LL, 0LL) )
      {
LABEL_26:
        v13 = 14;
        goto LABEL_70;
      }
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_14008B7A8);
      }
      if ( byte_1400A791C )
      {
        byte_1400A791C = 0;
        if ( !sub_14000B300() )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_14008B7A8);
          }
          goto LABEL_26;
        }
      }
    }
  }
LABEL_70:
  if ( v13 )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop((HDESK)*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation((HWINSTA)*a1);
      *a1 = 0LL;
    }
  }
  return v13;
}
