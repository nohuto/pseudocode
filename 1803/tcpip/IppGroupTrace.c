/*
 * XREFs of IppGroupTrace @ 0x1C008A5B4
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008A0B0 (IppProcessJoinRequest.c)
 *     IppValidateMulticastOptions @ 0x1C008A688 (IppValidateMulticastOptions.c)
 *     IppProcessAddSource @ 0x1C01569E0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0156B14 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0156BEC (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0156CC4 (IppProcessLeaveRequest.c)
 *     IppProcessUnblockSource @ 0x1C0156E60 (IppProcessUnblockSource.c)
 * Callees:
 *     WPP_SF_s_IPV4_ @ 0x1C0157254 (WPP_SF_s_IPV4_.c)
 *     WPP_SF_s_IPV6_ @ 0x1C015737C (WPP_SF_s_IPV6_.c)
 */

__int64 __fastcall IppGroupTrace(__int64 a1, int a2, int *a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4);
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4);
    }
  }
  return result;
}
