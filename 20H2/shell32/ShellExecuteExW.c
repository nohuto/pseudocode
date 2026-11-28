/*
 * XREFs of ShellExecuteExW @ 0x1800474A0
 * Callers:
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     sub_18010EEA0 @ 0x18010EEA0 (sub_18010EEA0.c)
 *     sub_180126D20 @ 0x180126D20 (sub_180126D20.c)
 *     RunAsNewUser_RunDLLW @ 0x1801BD790 (RunAsNewUser_RunDLLW.c)
 *     sub_1801DA3DC @ 0x1801DA3DC (sub_1801DA3DC.c)
 *     ShellExec_RunDLLW @ 0x1801E1CB0 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x1801E1EB0 (ShellExecuteExA.c)
 *     sub_1801FCD14 @ 0x1801FCD14 (sub_1801FCD14.c)
 *     SHObjectProperties @ 0x180209EF0 (SHObjectProperties.c)
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 *     sub_18021A6CC @ 0x18021A6CC (sub_18021A6CC.c)
 *     sub_18021C7A4 @ 0x18021C7A4 (sub_18021C7A4.c)
 *     SHELL32_944 @ 0x18022E310 (SHELL32_944.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 *     sub_18023D274 @ 0x18023D274 (sub_18023D274.c)
 *     sub_18023D398 @ 0x18023D398 (sub_18023D398.c)
 *     sub_18024D110 @ 0x18024D110 (sub_18024D110.c)
 *     sub_18024D2A0 @ 0x18024D2A0 (sub_18024D2A0.c)
 *     sub_18025ED50 @ 0x18025ED50 (sub_18025ED50.c)
 *     sub_18025F100 @ 0x18025F100 (sub_18025F100.c)
 *     sub_180264400 @ 0x180264400 (sub_180264400.c)
 *     sub_180264BE0 @ 0x180264BE0 (sub_180264BE0.c)
 *     sub_1802666E0 @ 0x1802666E0 (sub_1802666E0.c)
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 *     SHELL32_266 @ 0x180269860 (SHELL32_266.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_1802B1BB0 @ 0x1802B1BB0 (sub_1802B1BB0.c)
 *     sub_1802CBCF0 @ 0x1802CBCF0 (sub_1802CBCF0.c)
 *     sub_18031CB60 @ 0x18031CB60 (sub_18031CB60.c)
 *     sub_18033EDA4 @ 0x18033EDA4 (sub_18033EDA4.c)
 *     sub_1803404D0 @ 0x1803404D0 (sub_1803404D0.c)
 *     sub_180354538 @ 0x180354538 (sub_180354538.c)
 *     sub_1803585E8 @ 0x1803585E8 (sub_1803585E8.c)
 *     sub_18035C600 @ 0x18035C600 (sub_18035C600.c)
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x18039EE3C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_18039EE3C.c)
 *     sub_1803AA190 @ 0x1803AA190 (sub_1803AA190.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 *     sub_1803B1C6C @ 0x1803B1C6C (sub_1803B1C6C.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 *     sub_1803FA870 @ 0x1803FA870 (sub_1803FA870.c)
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_180424230 @ 0x180424230 (sub_180424230.c)
 *     sub_180426CB0 @ 0x180426CB0 (sub_180426CB0.c)
 *     sub_180428848 @ 0x180428848 (sub_180428848.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 *     sub_180465774 @ 0x180465774 (sub_180465774.c)
 *     sub_1804A8E50 @ 0x1804A8E50 (sub_1804A8E50.c)
 *     sub_1804ACD20 @ 0x1804ACD20 (sub_1804ACD20.c)
 *     sub_1804AE840 @ 0x1804AE840 (sub_1804AE840.c)
 *     sub_1804BA2AC @ 0x1804BA2AC (sub_1804BA2AC.c)
 *     sub_1804BD244 @ 0x1804BD244 (sub_1804BD244.c)
 *     sub_1804CAA28 @ 0x1804CAA28 (sub_1804CAA28.c)
 *     sub_1804F3DD0 @ 0x1804F3DD0 (sub_1804F3DD0.c)
 *     sub_1804FFA64 @ 0x1804FFA64 (sub_1804FFA64.c)
 *     sub_180510640 @ 0x180510640 (sub_180510640.c)
 *     sub_180510764 @ 0x180510764 (sub_180510764.c)
 *     sub_180510868 @ 0x180510868 (sub_180510868.c)
 *     sub_180517CF4 @ 0x180517CF4 (sub_180517CF4.c)
 *     sub_18052C460 @ 0x18052C460 (sub_18052C460.c)
 *     sub_18052E950 @ 0x18052E950 (sub_18052E950.c)
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 *     sub_18055EF40 @ 0x18055EF40 (sub_18055EF40.c)
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_180047648 @ 0x180047648 (sub_180047648.c)
 *     sub_180047A8C @ 0x180047A8C (sub_180047A8C.c)
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C127C @ 0x1800C127C (sub_1800C127C.c)
 *     sub_1800C4654 @ 0x1800C4654 (sub_1800C4654.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DC2A4 @ 0x1801DC2A4 (sub_1801DC2A4.c)
 *     sub_1801E00D0 @ 0x1801E00D0 (sub_1801E00D0.c)
 */

BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v1; // ebx
  ULONG fMask; // r14d
  DWORD v4; // eax
  HINSTANCE hInstApp; // r8
  DWORD v6; // esi
  __int64 v7; // rcx
  char v9; // di
  __int64 v10; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  int *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+90h] [rbp-70h] BYREF
  const char *v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  char v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  _BYTE v25[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+148h] [rbp+48h] BYREF
  __int128 v27; // [rsp+150h] [rbp+50h]
  _QWORD v28[2]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v13[0] = 0LL;
    v13[1] = &v12;
    v13[2] = 0LL;
    v15 = &v20;
    v14 = 0;
    v16 = &v17;
    v17 = 0;
    v21 = "ShellExecuteExW";
    v18 = 0;
    v23 = 0;
    v20 = 0;
    v22 = 0LL;
    v24 = 1LL;
    v26 = 0LL;
    memset(v25, 0, sizeof(v25));
    v28[0] = 0LL;
    v27 = 0LL;
    v12 = off_18058B790;
    sub_180047648(&v12, pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)sub_1800C4654() )
      pExecInfo->fMask |= 0x2000100u;
    v4 = sub_180047C98(pExecInfo);
    hInstApp = pExecInfo->hInstApp;
    pExecInfo->fMask = fMask;
    v6 = v4;
    sub_180047A8C(&v12, v4, hInstApp);
    v12 = off_18058B790;
    if ( !v28[0] )
      goto LABEL_4;
    sub_180047360((__int64)&v12, &SRWLock);
    if ( v28[0] && *(_DWORD *)v28[0] == 1 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      sub_1800C127C(v28);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v9 )
    {
LABEL_4:
      if ( *v16 == 1 )
      {
        sub_1801E00D0();
        ((void (__fastcall *)(__int64 (__fastcall ***)()))v12[1])(&v12);
      }
    }
    sub_1800C127C(v28);
    sub_1800B5E90(&v26);
    sub_180084290(&v20);
    if ( v17 == 1 )
    {
      v17 = 2;
      v10 = sub_180047E60(v7, sub_1800C6E50);
      sub_1801DC2A4(*(_QWORD *)(v10 + 8), v19);
    }
    v17 = 3;
    if ( v14 )
      sub_1800496AC(v13);
  }
  else
  {
    v6 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v6);
  if ( !v6 || v6 == -2147483638 )
    return 1;
  return v1;
}
