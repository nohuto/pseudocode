/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C0156960
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppInitializeSessionState @ 0x1C01568E8 (IppInitializeSessionState.c)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
