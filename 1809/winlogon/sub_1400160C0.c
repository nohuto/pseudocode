/*
 * XREFs of sub_1400160C0 @ 0x1400160C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_1400160C0(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v2; // r13
  DWORD v3; // r12d
  __int64 v4; // rsi
  DWORD LastError; // eax
  DWORD v6; // r15d
  void *v7; // rsi
  void *v8; // rbx
  BOOL v9; // eax
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]
  const wchar_t *v15; // [rsp+A0h] [rbp+8h] BYREF
  LPVOID v16; // [rsp+A8h] [rbp+10h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 15LL, &unk_14008B1E8);
  }
  if ( (unsigned int)sub_140015120(0) || *(_DWORD *)(v1[2] + 232) )
    sub_140019D18(1LL, 0LL, 0LL);
  sub_1400387E0(0LL, v1);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B1E8);
  }
  v15 = *(const wchar_t **)(v1[2] + 152);
  v2 = *v1;
  v3 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v1 + 16));
  if ( !*(_QWORD *)(v2 + 136) )
    v3 = sub_14000DF40(v15, (DWORD **)(v2 + 136));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v2 + 16));
  v4 = *(_QWORD *)(v2 + 136);
  if ( v4 || (SetLastError(v3), (v4 = *(_QWORD *)(v2 + 136)) != 0) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008B1E8);
    }
    v11 = sub_14001F2B0(v4, 0, 0, (unsigned int)sub_14006F330);
    dword_1400AA168 = v11;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008B1E8, v11);
    }
    if ( (unsigned __int8)sub_140035158() )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_14008B1E8);
      }
      sub_140019B90(&stru_14008AD48);
      ThemesOnCreateSession();
      sub_140019B90(&stru_14008AD28);
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B1E8, LastError);
    }
    v7 = (void *)sub_1400726E0(v6);
    if ( v7 )
    {
      v8 = (void *)sub_14001A220(1000LL, 0LL);
      v16 = v8;
      v9 = sub_140007F90(v1[2]);
      v13 = 0uLL;
      v14 = 0LL;
      sub_140012EF4(v9 ? -1 : 30000, (__int64)&v13);
      v10 = &pPassword;
      if ( v8 )
        v10 = (const WCHAR *)v8;
      sub_1400736E4(v10, v7, 0LL, &v15);
      sub_140012DCC();
      if ( v8 )
        sub_140009138(&v16);
      LocalFree(v7);
    }
  }
  return sub_140012CF0();
}
