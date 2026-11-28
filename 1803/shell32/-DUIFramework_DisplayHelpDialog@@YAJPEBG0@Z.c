/*
 * XREFs of ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1804B8230
 * Callers:
 *     ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x18038D590 (-OnHelp@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x18038F480 (-s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18017CC6C (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall DUIFramework_DisplayHelpDialog(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  int v4; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // r8
  __int64 v8; // r9
  char *v9; // rax
  unsigned __int16 v10; // cx
  unsigned __int16 *v11; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  v4 = CoCreateInstance(
         &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
         0LL,
         1u,
         &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
         &ppv);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int16 *)LocalAlloc(0, 0x74uLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = v5;
      v8 = 58LL;
      v9 = (char *)((char *)L"mshelp://windows/?id=" - (char *)v5);
      do
      {
        if ( v8 == -2147483588 )
          break;
        v10 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v9);
        if ( !v10 )
          break;
        *v7++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v7 - 1;
      v4 = -2147024774;
      if ( v8 )
      {
        v11 = v7;
        v4 = 0;
      }
      *v11 = 0;
      if ( v8 )
      {
        v4 = StringCchCatW(v6, 58LL, (char *)L"383fa3e7-231f-479e-a00c-6991068ca97f");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, v6);
      }
      LocalFree(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  SetCursor(v3);
  return (unsigned int)v4;
}
