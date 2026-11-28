/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C00BEA20
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00BEA70 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = FsbAllocate(SessionStatePool);
  v3 = v2;
  if ( v2 )
  {
    IppInitializeSessionState(v2);
    *(_BYTE *)(v3 + 44) |= 1u;
    result = 0LL;
    *a1 = v3;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
