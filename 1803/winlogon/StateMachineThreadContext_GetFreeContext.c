/*
 * XREFs of StateMachineThreadContext_GetFreeContext @ 0x14006893C
 * Callers:
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

__int64 __fastcall StateMachineThreadContext_GetFreeContext(__int64 a1, __int64 a2, int *a3)
{
  int v4; // ebx
  unsigned int i; // edi
  unsigned int v7; // eax
  __int64 v8; // rbp
  __int64 result; // rax

  v4 = *a3 + 1;
  while ( 1 )
  {
    for ( i = 0; i < 5; ++i )
    {
      v7 = 0;
      if ( v4 != 5 )
        v7 = v4;
      v4 = v7;
      v8 = a1 + 104LL * v7;
      if ( !WaitForSingleObject(*(HANDLE *)(v8 + 8), 0) )
        break;
    }
    if ( i < 5 )
      break;
    Sleep(0x64u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
    }
  }
  result = v8;
  *a3 = v4;
  return result;
}
