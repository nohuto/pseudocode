/*
 * XREFs of ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x14003CC00
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140030630 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     WPP_SF_qL @ 0x14003D9B8 (WPP_SF_qL_ea_14003D9B8.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall CSession::SpewCurrentDesktop(CSession *this)
{
  HDESK v1; // rax
  HDESK v2; // rbx
  DWORD LastError; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  DWORD v6; // eax
  unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v1 = OpenInputDesktop(0, 0, 0x2000000u);
  v2 = v1;
  if ( v1 )
  {
    if ( (unsigned int)CSession::GetDesktopName(v1, &v7) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          v7);
      }
      UHHeapFree(&v7);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LastError = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, v5, v2, LastError);
    }
    CloseDesktop(v2);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, v6);
  }
}
