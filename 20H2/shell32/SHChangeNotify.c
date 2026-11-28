/*
 * XREFs of SHChangeNotify @ 0x18004A9B0
 * Callers:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800AE074 @ 0x1800AE074 (sub_1800AE074.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     sub_1800C6360 @ 0x1800C6360 (sub_1800C6360.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_1800FC688 @ 0x1800FC688 (sub_1800FC688.c)
 *     sub_1801B4F1C @ 0x1801B4F1C (sub_1801B4F1C.c)
 *     sub_1801B5084 @ 0x1801B5084 (sub_1801B5084.c)
 *     Win32DeleteFile_0 @ 0x1801B516C (Win32DeleteFile_0.c)
 *     sub_1801B53EC @ 0x1801B53EC (sub_1801B53EC.c)
 *     SHELL32_94 @ 0x1801B5530 (SHELL32_94.c)
 *     sub_1801D0F60 @ 0x1801D0F60 (sub_1801D0F60.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 *     SHHelpShortcuts_RunDLLW_0 @ 0x180209DA0 (SHHelpShortcuts_RunDLLW_0.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 *     sub_180218FBC @ 0x180218FBC (sub_180218FBC.c)
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 *     sub_180277724 @ 0x180277724 (sub_180277724.c)
 *     sub_18027EC18 @ 0x18027EC18 (sub_18027EC18.c)
 *     SHUpdateImageW @ 0x180281690 (SHUpdateImageW.c)
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 *     sub_1802A6110 @ 0x1802A6110 (sub_1802A6110.c)
 *     sub_1802A61C0 @ 0x1802A61C0 (sub_1802A61C0.c)
 *     sub_1802A6610 @ 0x1802A6610 (sub_1802A6610.c)
 *     sub_1802A7170 @ 0x1802A7170 (sub_1802A7170.c)
 *     sub_1802A7210 @ 0x1802A7210 (sub_1802A7210.c)
 *     sub_1802AFC38 @ 0x1802AFC38 (sub_1802AFC38.c)
 *     sub_1802B5454 @ 0x1802B5454 (sub_1802B5454.c)
 *     sub_1802BA950 @ 0x1802BA950 (sub_1802BA950.c)
 *     sub_1802CBCF0 @ 0x1802CBCF0 (sub_1802CBCF0.c)
 *     sub_1802D072C @ 0x1802D072C (sub_1802D072C.c)
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 *     sub_1802D1540 @ 0x1802D1540 (sub_1802D1540.c)
 *     sub_1802F4F10 @ 0x1802F4F10 (sub_1802F4F10.c)
 *     sub_1802F6584 @ 0x1802F6584 (sub_1802F6584.c)
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 *     sub_18031C600 @ 0x18031C600 (sub_18031C600.c)
 *     sub_180322918 @ 0x180322918 (sub_180322918.c)
 *     sub_18032350C @ 0x18032350C (sub_18032350C.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 *     sub_180352C00 @ 0x180352C00 (sub_180352C00.c)
 *     sub_180352D50 @ 0x180352D50 (sub_180352D50.c)
 *     sub_180352EB0 @ 0x180352EB0 (sub_180352EB0.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 *     sub_180377F00 @ 0x180377F00 (sub_180377F00.c)
 *     sub_180390A2C @ 0x180390A2C (sub_180390A2C.c)
 *     sub_180390CE4 @ 0x180390CE4 (sub_180390CE4.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 *     sub_1803A3200 @ 0x1803A3200 (sub_1803A3200.c)
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 *     sub_1803A4124 @ 0x1803A4124 (sub_1803A4124.c)
 *     sub_1803AC9B0 @ 0x1803AC9B0 (sub_1803AC9B0.c)
 *     sub_1803AD710 @ 0x1803AD710 (sub_1803AD710.c)
 *     sub_1803BFEB0 @ 0x1803BFEB0 (sub_1803BFEB0.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 *     sub_1804044B0 @ 0x1804044B0 (sub_1804044B0.c)
 *     sub_18040E0FC @ 0x18040E0FC (sub_18040E0FC.c)
 *     sub_18041B6A0 @ 0x18041B6A0 (sub_18041B6A0.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 *     sub_1804339BC @ 0x1804339BC (sub_1804339BC.c)
 *     sub_180434D78 @ 0x180434D78 (sub_180434D78.c)
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180443B50 @ 0x180443B50 (sub_180443B50.c)
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 *     sub_180496DD0 @ 0x180496DD0 (sub_180496DD0.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_1804973C0 @ 0x1804973C0 (sub_1804973C0.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 *     sub_1804A4340 @ 0x1804A4340 (sub_1804A4340.c)
 *     sub_1804B9680 @ 0x1804B9680 (sub_1804B9680.c)
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 *     sub_1804CABA8 @ 0x1804CABA8 (sub_1804CABA8.c)
 *     sub_1804E81C0 @ 0x1804E81C0 (sub_1804E81C0.c)
 *     sub_1804EA328 @ 0x1804EA328 (sub_1804EA328.c)
 *     sub_1804FCEC0 @ 0x1804FCEC0 (sub_1804FCEC0.c)
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 *     sub_180501640 @ 0x180501640 (sub_180501640.c)
 *     sub_180516144 @ 0x180516144 (sub_180516144.c)
 *     sub_18051A560 @ 0x18051A560 (sub_18051A560.c)
 *     sub_18053F5C0 @ 0x18053F5C0 (sub_18053F5C0.c)
 *     sub_18056C1A0 @ 0x18056C1A0 (sub_18056C1A0.c)
 *     sub_180588A2C @ 0x180588A2C (sub_180588A2C.c)
 *     sub_180588FB0 @ 0x180588FB0 (sub_180588FB0.c)
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     SHELL32_Printjob_GetPidl_0 @ 0x18001C8D8 (SHELL32_Printjob_GetPidl_0.c)
 *     sub_18001CA54 @ 0x18001CA54 (sub_18001CA54.c)
 *     sub_18004908C @ 0x18004908C (sub_18004908C.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_18004D508 @ 0x18004D508 (sub_18004D508.c)
 *     sub_180064B04 @ 0x180064B04 (sub_180064B04.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800C3B18 @ 0x1800C3B18 (sub_1800C3B18.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CAA68 @ 0x1800CAA68 (sub_1800CAA68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1802122D4 @ 0x1802122D4 (sub_1802122D4.c)
 *     sub_1802742DC @ 0x1802742DC (sub_1802742DC.c)
 *     sub_18027EC18 @ 0x18027EC18 (sub_18027EC18.c)
 *     sub_18027F564 @ 0x18027F564 (sub_18027F564.c)
 */

// Hidden C++ exception states: #wind=1
void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  unsigned __int8 v6; // r12
  int v8; // r13d
  HWND *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _BYTE *Pidl_0; // r15
  int v13; // ebx
  IUnknown *v14; // r12
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  DWORD v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  IUnknown *v24; // r15
  HRESULT v25; // edi
  __int64 v26; // rcx
  __int64 v27; // rdx
  IUnknown *v28; // rbx
  __int64 v29; // rdi
  LPWSTR v30; // r13
  void *v31; // rbx
  HWND *v32; // rax
  HWND v33; // r14
  DWORD v34; // r13d
  WPARAM v35; // r12
  _WORD *v36; // rcx
  int v37; // edx
  unsigned int v38; // eax
  _WORD *v39; // rdx
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // ecx
  __int64 v43; // rax
  WPARAM v44; // rdi
  _DWORD *v45; // rax
  _DWORD *v46; // rbx
  char *v47; // r13
  __int64 v48; // rax
  __int64 v49; // rsi
  int v50; // ebx
  LPARAM v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // eax
  int v55; // ebx
  int DriveNumberW; // eax
  int v57; // eax
  const void *v58; // rbx
  UINT v59; // edx
  DWORD LastError; // eax
  void *v61; // [rsp+40h] [rbp-C0h]
  int v63; // [rsp+4Ch] [rbp-B4h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  size_t Size; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v67; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  __int64 v69; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp-78h] BYREF
  __int64 v72; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v73[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v74[588]; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE dwResult[10]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v76; // [rsp+2FAh] [rbp+1FAh]
  WCHAR pwszDst[264]; // [rsp+300h] [rbp+200h] BYREF
  void *retaddr; // [rsp+558h] [rbp+458h]

  v6 = uFlags;
  v8 = 0;
  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v9 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v9) )
      goto LABEL_3;
  }
  if ( !sub_180064B04() )
    goto LABEL_3;
  v11 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)sub_1800C3B18() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v11;
LABEL_3:
    v11 = *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !v11 )
    return;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v10, &unk_180620C30, (unsigned int)wEventId);
  Pidl_0 = 0LL;
  v61 = 0LL;
  Src = 0LL;
  pv = 0LL;
  v13 = v6;
  v14 = 0LL;
  v63 = sub_18004C280();
  if ( !v13 )
  {
    if ( wEventId == 0x40000 )
    {
      sub_18027EC18((void *)dwItem1, (void *)dwItem2);
      goto LABEL_80;
    }
    Pidl_0 = dwItem1;
    v31 = (void *)dwItem2;
    goto LABEL_46;
  }
  v15 = v13 - 1;
  if ( !v15 )
  {
LABEL_124:
    v58 = 0LL;
    if ( dwItem1 )
    {
      SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
      Pidl_0 = pwszDst;
    }
    if ( dwItem2 )
    {
      if ( (_DWORD)v14 )
      {
        v58 = dwItem2;
      }
      else
      {
        SHAnsiToUnicode((PCSTR)dwItem2, v73, 260);
        v58 = v73;
      }
    }
    if ( (_DWORD)v14 )
      v59 = 7;
    else
      v59 = (v8 != 0) + 5;
    SHChangeNotify(wEventId, v59, Pidl_0, v58);
    goto LABEL_80;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_123:
    v8 = 1;
    goto LABEL_124;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_84:
    strcpy(dwResult, "\n");
    *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
    *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
    v31 = 0LL;
    v76 = 0;
    Pidl_0 = dwResult;
LABEL_46:
    v61 = v31;
    goto LABEL_47;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    LODWORD(v14) = 1;
    goto LABEL_123;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v55 = v19 - 1;
    if ( v55 )
    {
      if ( v55 != 1 )
        goto LABEL_80;
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_80;
      Pidl_0 = SHELL32_Printjob_GetPidl_0((__int64)dwItem1, (__int64)dwItem2, 0LL);
      Src = Pidl_0;
      if ( !Pidl_0 )
        goto LABEL_80;
    }
    else
    {
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_121;
      if ( (int)sub_18001CA54((__int64)dwItem1, &Src, 0LL) < 0 )
        goto LABEL_80;
      Pidl_0 = Src;
      if ( dwItem2 )
      {
        v54 = sub_18001CA54((__int64)dwItem2, &pv, 0LL);
LABEL_98:
        if ( v54 < 0 )
          goto LABEL_80;
        v31 = pv;
        goto LABEL_46;
      }
    }
LABEL_47:
    if ( wEventId && ((wEventId & 0x8000000) == 0 && !Pidl_0 || (wEventId & 0x20001) != 0 && !v31) )
      goto LABEL_80;
    if ( (wEventId & 0x8000000) != 0 && (int)sub_1800CAA68(-2147483646LL) < 0 )
      sub_1800CAA68(-2147483647LL);
    if ( !*(_QWORD *)Global_WindowsStorage_hwndSCN() || (v32 = (HWND *)Global_WindowsStorage_hwndSCN(), !IsWindow(*v32)) )
    {
      if ( sub_180064B04() )
      {
        v33 = (HWND)GetShellChangeNotifyWindow();
        if ( (unsigned int)sub_1800C3B18() )
        {
LABEL_55:
          if ( !v33 )
            goto LABEL_80;
          GetWindowThreadProcessId(v33, &dwProcessId);
          LODWORD(v67) = GetTickCount();
          v34 = dwProcessId;
          LODWORD(punk) = dwProcessId;
          v35 = 0LL;
          if ( wEventId )
          {
            if ( ((wEventId - 1) & wEventId) != 0 )
              goto LABEL_80;
          }
          v36 = Pidl_0;
          v37 = 0;
          LODWORD(ppwsz) = 0;
          if ( Pidl_0 )
          {
            v37 = 2;
            do
            {
              if ( !*v36 )
                break;
              v37 += (unsigned __int16)*v36;
              v36 = (_WORD *)((char *)v36 + (unsigned __int16)*v36);
            }
            while ( v36 );
            LODWORD(ppwsz) = v37;
            v31 = v61;
          }
          v38 = (v37 + 7) & 0xFFFFFFF8;
          LODWORD(v72) = v38;
          v39 = v31;
          v40 = 0;
          LODWORD(Size) = 0;
          if ( v31 )
          {
            v40 = 2;
            do
            {
              if ( !*v39 )
                break;
              v40 += (unsigned __int16)*v39;
              v39 = (_WORD *)((char *)v39 + (unsigned __int16)*v39);
            }
            while ( v39 );
            LODWORD(Size) = v40;
            v38 = v72;
            v34 = (unsigned int)punk;
          }
          v41 = v38 + 48;
          if ( v41 < 0x30 )
            goto LABEL_80;
          v42 = v41 + v40;
          LODWORD(v69) = v42;
          if ( v42 < v41 )
            goto LABEL_80;
          v43 = SHCORE_182(0LL, v42, v34);
          v44 = v43;
          if ( !v43 )
            goto LABEL_80;
          v45 = (_DWORD *)SHCORE_183(v43, v34, 1LL);
          v46 = v45;
          if ( v45 )
          {
            v47 = (char *)(v45 + 12);
            v45[1] = v69;
            v45[2] = 48;
            *v45 = -86050082;
            v45[8] = 0;
            v45[3] = wEventId;
            v45[4] = uFlags;
            v45[5] = (_DWORD)v67;
            v45[9] = (_DWORD)punk;
            v45[10] = GetCurrentThreadId();
            if ( Pidl_0 )
            {
              v46[6] = 48;
              memcpy(v47, Pidl_0, (unsigned int)ppwsz);
              v47 += (unsigned int)v72;
            }
            if ( v61 )
            {
              v46[7] = (_DWORD)v47 - (_DWORD)v46;
              memcpy(v47, v61, (unsigned int)Size);
            }
            SHCORE_186(v46);
            v34 = (unsigned int)punk;
            v48 = SHCORE_183(v44, (unsigned int)punk, 0LL);
            v49 = v48;
            if ( !v48 || (v50 = sub_18004BEA4(v48), SHCORE_186(v49), v50) )
            {
              v35 = v44;
              v44 = 0LL;
            }
          }
          if ( v44 )
            SHCORE_187(v44, v34);
          if ( !v35 )
            goto LABEL_80;
          v51 = dwProcessId;
          if ( (uFlags & 0x3000) == 4096 )
          {
            if ( SendMessageTimeoutW(v33, 0x403u, v35, dwProcessId, 0x32u, 0x1388u, (PDWORD_PTR)dwResult) )
              goto LABEL_80;
            LastError = GetLastError();
            if ( LastError == 1400 )
              goto LABEL_143;
            if ( LastError == 1460 && !(unsigned __int8)sub_1802122D4() )
            {
              sub_18027F564(
                retaddr,
                125LL,
                "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possi"
                "bly still in queue.",
                (_DWORD)v33,
                1027,
                v35,
                v51);
              goto LABEL_80;
            }
          }
          if ( SendNotifyMessageW(v33, 0x403u, v35, v51) )
            goto LABEL_80;
LABEL_143:
          SHCORE_187(v35, dwProcessId);
          goto LABEL_80;
        }
        *(_QWORD *)Global_WindowsStorage_hwndSCN() = v33;
      }
    }
    v33 = *(HWND *)Global_WindowsStorage_hwndSCN();
    goto LABEL_55;
  }
  v20 = 0;
  if ( wEventId == 0x40000 )
  {
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW != -1 )
      v20 = 1 << DriveNumberW;
    if ( dwItem2 )
    {
      v57 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v57 != -1 )
        v20 |= 1 << v57;
    }
    LODWORD(dwItem1) = v20;
    if ( !v20 )
      goto LABEL_80;
    goto LABEL_84;
  }
  if ( !dwItem1 )
  {
LABEL_121:
    v31 = 0LL;
    goto LABEL_47;
  }
  dwProcessId = 0;
  if ( wEventId <= 256 )
  {
    if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
      goto LABEL_22;
LABEL_92:
    v20 = 16;
    dwProcessId = 16;
    goto LABEL_22;
  }
  if ( wEventId == 0x20000 || wEventId == 512 || wEventId == 1024 || wEventId == 4096 )
    goto LABEL_92;
LABEL_22:
  memset(v74, 0, sizeof(v74));
  *(_DWORD *)v73 = v20;
  if ( *(_WORD *)dwItem1 )
  {
    v67 = 0LL;
    if ( (int)sub_18004908C(v21, &v69) < 0 )
      goto LABEL_80;
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v69 + 24LL))(v69, v73);
    v23 = sub_18004D508(0LL, v22, &v67);
    if ( v23 >= 0 )
      ((void (__fastcall *)(IUnknown *, const wchar_t *, __int64))v67->lpVtbl[3].QueryInterface)(
        v67,
        L"File System Bind Data",
        v69);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    if ( v23 < 0 )
      goto LABEL_80;
    v24 = v67;
    v25 = SHStrDupW((LPCWSTR)dwItem1, &ppwsz);
    if ( v25 >= 0 )
    {
      v72 = 0LL;
      v25 = STORAGE_SHGetDesktopFolderWorker(&v72);
      v27 = 0LL;
      if ( v25 >= 0 )
      {
        v28 = 0LL;
        punk = 0LL;
        if ( !v24 )
        {
          v25 = sub_1802742DC(v26, 0LL, &punk);
          v28 = punk;
          v24 = punk;
          v14 = punk;
          v27 = 0LL;
        }
        if ( v25 >= 0 )
        {
          v29 = v72;
          *(_QWORD *)dwResult = *(_QWORD *)(*(_QWORD *)v72 + 24LL);
          v30 = ppwsz;
          Size = 0LL;
          if ( v24
            && ((int (__fastcall *)(IUnknown *, const wchar_t *, IUnknown **))v24->lpVtbl[3].AddRef)(
                 v24,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, (HWND *)&Size);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v25 = (*(__int64 (__fastcall **)(__int64, size_t, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))dwResult)(
                  v29,
                  Size,
                  v24,
                  v30,
                  0LL,
                  &Src,
                  0LL);
        }
        if ( v14 )
          ((void (__fastcall *)(IUnknown *, __int64))v28->lpVtbl->Release)(v28, v27);
      }
      CoTaskMemFree(ppwsz);
      if ( v72 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    ((void (__fastcall *)(IUnknown *))v67->lpVtbl->Release)(v67);
    v20 = dwProcessId;
  }
  else
  {
    v25 = -2147024809;
  }
  if ( v25 >= 0 )
  {
    Pidl_0 = Src;
    if ( !dwItem2 )
    {
      v31 = 0LL;
      goto LABEL_47;
    }
    memset(v74, 0, sizeof(v74));
    *(_DWORD *)v73 = v20;
    v54 = sub_1800BABF0((PCWSTR)dwItem2);
    goto LABEL_98;
  }
LABEL_80:
  if ( !v63 )
    CoUninitialize();
  CoTaskMemFree(Src);
  CoTaskMemFree(pv);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v52, &unk_180621D70, v53, 1LL, dwResult);
}
