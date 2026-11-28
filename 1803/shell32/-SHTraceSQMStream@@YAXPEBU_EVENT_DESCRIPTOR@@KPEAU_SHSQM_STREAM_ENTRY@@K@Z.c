/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x180166FD0
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x180166C74 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801834F0 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x180296188 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180303C60 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180416264 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x1804BA728 (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // edx
  __int64 v7; // r11
  int v8; // r8d
  char *v9; // r9
  bool v10; // zf
  int *v11; // r9
  __int64 v12; // rcx
  int *v13; // r10
  int *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh] BYREF
  int v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v22; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v25; // [rsp+278h] [rbp+178h] BYREF

  v25 = a4;
  v24 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v23, 0, sizeof(v23));
    v20 = 11;
    v22 = &g_SHSqmGlobalSession;
    v6 = 0;
    v21 = 0;
    v23[1] = &v24;
    v7 = 0LL;
    v19 = 0;
    v23[3] = &v20;
    v23[5] = &v25;
    v18 = 48;
    v23[0] = 16LL;
    v23[2] = 4LL;
    v23[4] = 4LL;
    v23[6] = 4LL;
    do
    {
      v8 = 3 * v6;
      v23[6 * v6 + 8] = 4LL;
      if ( v6 >= v25 )
      {
        v23[2 * (unsigned int)(v8 + 4) - 1] = &v21;
        v17 = 2LL * (unsigned int)(v8 + 5);
        v23[v17 - 1] = &v19;
        v23[v17] = 4LL;
        v15 = 2LL * (unsigned int)(v8 + 6);
        v23[2 * (unsigned int)(v8 + 6) - 1] = &v18;
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)&v18 + v16) );
      }
      else
      {
        v9 = (char *)a3 + 132 * v6;
        v10 = *(_DWORD *)((char *)a3 + v7) == 1;
        v23[2 * (unsigned int)(v8 + 4) - 1] = v9;
        if ( v10 )
          v11 = (int *)(v9 + 4);
        else
          v11 = &v19;
        v12 = 2LL * (unsigned int)(v8 + 5);
        v23[v12 - 1] = v11;
        v23[v12] = 4LL;
        v13 = (int *)((char *)a3 + 132 * v6 + 4);
        if ( *(_DWORD *)((char *)a3 + v7) == 2 )
        {
          v14 = (int *)((char *)a3 + 132 * v6 + 4);
        }
        else
        {
          v13 = &v18;
          v14 = &v18;
        }
        v15 = 2LL * (unsigned int)(v8 + 6);
        v16 = -1LL;
        v23[2 * (unsigned int)(v8 + 6) - 1] = v14;
        do
          ++v16;
        while ( *((_WORD *)v13 + v16) );
      }
      ++v6;
      HIDWORD(v23[v15]) = 0;
      v7 += 132LL;
      LODWORD(v23[v15]) = 2 * v16 + 2;
    }
    while ( v6 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v22);
  }
}
