/*
 * XREFs of FlDeleteSubInterfaceComplete @ 0x1C01AE110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 __fastcall FlDeleteSubInterfaceComplete(__int64 a1)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 4) != 0 )
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x20u,
               (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
               *(_DWORD *)(*(_QWORD *)a1 + 56LL));
  }
  return result;
}
