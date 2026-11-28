/*
 * XREFs of sub_140013730 @ 0x140013730
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14001BEAC @ 0x14001BEAC (sub_14001BEAC.c)
 *     sub_14001BF50 @ 0x14001BF50 (sub_14001BF50.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140035984 @ 0x140035984 (sub_140035984.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064E28 @ 0x140064E28 (sub_140064E28.c)
 */

void __fastcall sub_140013730(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rcx
  void *v4; // rbp
  int v5; // r9d
  int v6; // r8d
  const EVENT_DESCRIPTOR *v7; // rcx
  __int64 v8; // rbx
  ULONG ActiveConsoleId; // eax
  const EVENT_DESCRIPTOR *v10; // rcx
  BOOL v11; // eax
  DWORD v12; // eax
  int v13; // r8d

  v1 = *(_QWORD *)(a1 + 8);
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 244LL, &unk_14008B0A0);
    v3 = off_1400A5178;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      sub_140055C04(v3[2], 245LL, &unk_14008B0A0);
    v10 = (const EVENT_DESCRIPTOR *)&unk_140091130;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL) )
      v10 = &stru_1400879B0;
    sub_140019B90(v10);
    v11 = sub_140007F90(*(_QWORD *)(v1 + 16));
    sub_1400135F4(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      *(_DWORD *)(a1 + 64) == 30,
      !v11,
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL),
      1,
      0,
      1);
  }
  else
  {
    if ( (unsigned __int8)sub_140035200() )
    {
      v4 = (void *)sub_14001BF50();
      if ( v4 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 246LL, &unk_14008B0A0);
        }
        v12 = WaitForSingleObject(v4, 0x1388u);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 247LL, &unk_14008B0A0, v12);
        }
        CloseHandle(v4);
      }
    }
    if ( (unsigned __int8)sub_140035984() )
    {
      if ( dword_1400AB124 )
      {
        v13 = sub_14001BEAC(6LL, dword_1400AA23C != 0 ? 120000 : 6000);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140064E28(
            *((_QWORD *)off_1400A5178 + 2),
            248LL,
            &unk_14008B0A0,
            6LL,
            dword_1400AA23C != 0 ? 120000 : 6000,
            v13);
        }
        v5 = 0;
        v6 = 0;
      }
      else
      {
        v5 = 55;
        v6 = 1000;
      }
      sub_14000C138(v1, 2, v6, v5);
    }
    v7 = (const EVENT_DESCRIPTOR *)&unk_140091130;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL) )
      v7 = &stru_1400879B0;
    sub_140019B90(v7);
    v8 = *(_QWORD *)(v1 + 16);
    ActiveConsoleId = RtlGetActiveConsoleId();
    sub_1400135F4(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      0,
      ActiveConsoleId != *(_DWORD *)(v8 + 88),
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL),
      0,
      0,
      1);
    if ( dword_1400AB124 )
    {
      dword_1400AB124 = 0;
    }
    else if ( (unsigned __int8)sub_140035200() )
    {
      sub_14001BEAC(3LL, 1000LL);
    }
    if ( (unsigned __int8)sub_140035200() )
      sub_14001B834();
  }
}
