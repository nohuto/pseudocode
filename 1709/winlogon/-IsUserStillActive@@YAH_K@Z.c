/*
 * XREFs of ?IsUserStillActive@@YAH_K@Z @ 0x140064544
 * Callers:
 *     UserPresenceWNFCallback @ 0x140065AF0 (UserPresenceWNFCallback.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_I @ 0x14006627C (WPP_SF_I.c)
 */

__int64 __fastcall IsUserStillActive(ULONGLONG a1)
{
  unsigned int v2; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v4; // rdi
  unsigned int LastError; // eax
  tagLASTINPUTINFO plii; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  TickCount64 = GetTickCount64();
  plii = (tagLASTINPUTINFO)8LL;
  v4 = TickCount64;
  if ( GetLastInputInfo(&plii) )
  {
    if ( v4 - plii.dwTime < a1 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL);
      }
      return 1;
    }
  }
  else
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBEu,
        (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        LastError);
    }
  }
  return v2;
}
