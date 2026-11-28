/*
 * XREFs of sub_14000A1D0 @ 0x14000A1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000A5B8 @ 0x14000A5B8 (sub_14000A5B8.c)
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_14000A1D0(__int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  __int64 v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  DWORD v10; // ebx
  _QWORD *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  DWORD LastError; // eax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 175LL, &unk_14008B0A0);
  }
  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  v4 = 0;
  v5 = v2[2];
  v6 = *(_DWORD *)(v5 + 328);
  v7 = *(_DWORD *)(v5 + 332);
  sub_140010850(v5, v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        sub_140019B90(&stru_140091328);
        v15 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 176LL;
        break;
      case 2:
        sub_140019B90(&stru_140091208);
        v15 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 177LL;
        break;
      case 4:
        sub_140019B90(&stru_1400912C8);
        v15 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 178LL;
        break;
      default:
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 179LL, &unk_14008B0A0, v6, v7);
        }
        goto LABEL_4;
    }
    sub_140055C04(v15[2], v16, &unk_14008B0A0);
  }
LABEL_4:
  v8 = sub_14000B460(v2, v6 != 0);
  if ( v8
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 180LL, &unk_14008B0A0, v8);
  }
  v9 = sub_140012340(v2[1], L"NetworkConnectionsTimeout", 3LL);
  sub_14000A5B8(v2[3], v9);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v2[3] + 136LL)) )
    goto LABEL_6;
  LastError = GetLastError();
  v10 = LastError;
  v11 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
LABEL_6:
    v11 = off_1400A5178;
  }
  if ( v10 )
  {
    if ( v11 != &off_1400A5178 && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      sub_140055C28(v11[2], 181LL, &unk_14008B0A0, v10);
  }
  else
  {
    v4 = 1;
    if ( v11 != &off_1400A5178 && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      sub_140055C04(v11[2], 182LL, &unk_14008B0A0);
    v12 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v12 + 16));
    v13 = *(_QWORD *)(v12 + 136);
    if ( !v13 )
    {
      SetLastError(0);
      v13 = *(_QWORD *)(v12 + 136);
    }
    v14 = sub_14001F2B0(v13, 12, 0, 0);
    if ( v14
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 183LL, &unk_14008B0A0, v14);
    }
    v10 = 0;
  }
  if ( v4 )
    sub_140019BDC();
  LOBYTE(v3) = v10 != 0;
  return sub_140012CF0(v3, 0LL);
}
