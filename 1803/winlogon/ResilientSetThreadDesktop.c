/*
 * XREFs of ResilientSetThreadDesktop @ 0x140061790
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400612E8 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

__int64 __fastcall ResilientSetThreadDesktop(HDESK hDesktop)
{
  HDESK v1; // rsi
  unsigned int v2; // edi
  DWORD LastError; // ebx

  v1 = hDesktop;
  v2 = 0;
  while ( !SetThreadDesktop(hDesktop) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        LastError);
    }
    if ( v2 >= 0xA )
      return LastError;
    ++v2;
    Sleep(100 * v2);
    hDesktop = v1;
  }
  return 0;
}
