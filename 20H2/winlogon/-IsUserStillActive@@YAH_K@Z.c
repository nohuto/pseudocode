/*
 * XREFs of ?IsUserStillActive@@YAH_K@Z @ 0x14007FC18
 * Callers:
 *     UserPresenceWNFCallback @ 0x140081320 (UserPresenceWNFCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_I @ 0x1400819E8 (WPP_SF_I.c)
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
  plii.dwTime = 0;
  v4 = TickCount64;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    if ( v4 - plii.dwTime < a1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 206LL);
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCDu,
        (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
        LastError);
    }
  }
  return v2;
}
