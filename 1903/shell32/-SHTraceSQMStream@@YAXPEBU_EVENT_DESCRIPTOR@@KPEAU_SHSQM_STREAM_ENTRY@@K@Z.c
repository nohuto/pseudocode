/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801AD0E4
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ACDE4 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801CB640 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x1802F75F0 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18036BC58 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18048812C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x1805380E0 (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // esi
  unsigned int v7; // edx
  __int64 v8; // r11
  int v9; // r9d
  char *v10; // r8
  bool v11; // zf
  int *v12; // r8
  __int64 v13; // rcx
  int *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // [rsp+28h] [rbp-E0h] BYREF
  int v19; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h] BYREF
  GUID *v21; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v22[61]; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+270h] [rbp+168h] BYREF
  unsigned int v24; // [rsp+280h] [rbp+178h] BYREF

  v24 = a4;
  v23 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v22, 0, sizeof(v22));
    v6 = v24;
    v21 = &g_SHSqmGlobalSession;
    v7 = 0;
    v20 = 11LL;
    v22[1] = &v23;
    v8 = 0LL;
    v22[3] = &v20;
    v22[5] = &v24;
    v19 = 0;
    v18 = 48;
    v22[0] = 16LL;
    v22[2] = 4LL;
    v22[4] = 4LL;
    v22[6] = 4LL;
    do
    {
      v9 = 3 * v7;
      v22[6 * v7 + 8] = 4LL;
      if ( v7 >= v6 )
      {
        v22[2 * (unsigned int)(v9 + 4) - 1] = (char *)&v20 + 4;
        v16 = 2LL * (unsigned int)(v9 + 5);
        v22[v16 - 1] = &v19;
        v15 = -1LL;
        v22[v16] = 4LL;
        do
          ++v15;
        while ( *((_WORD *)&v18 + v15) );
        v14 = &v18;
      }
      else
      {
        v10 = (char *)a3 + 132 * v7;
        v11 = *(_DWORD *)((char *)a3 + v8) == 1;
        v22[2 * (unsigned int)(v9 + 4) - 1] = v10;
        if ( v11 )
          v12 = (int *)(v10 + 4);
        else
          v12 = &v19;
        v13 = 2LL * (unsigned int)(v9 + 5);
        v11 = *(_DWORD *)((char *)a3 + v8) == 2;
        v22[v13 - 1] = v12;
        v22[v13] = 4LL;
        if ( v11 )
          v14 = (int *)((char *)a3 + 132 * v7 + 4);
        else
          v14 = &v18;
        v15 = -1LL;
        do
          ++v15;
        while ( *((_WORD *)v14 + v15) );
      }
      ++v7;
      v17 = 2LL * (unsigned int)(v9 + 6);
      v8 += 132LL;
      v22[v17 - 1] = v14;
      LODWORD(v22[v17]) = 2 * v15 + 2;
      HIDWORD(v22[v17]) = 0;
    }
    while ( v7 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v21);
  }
}
