/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C01AE0A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     FlpDestroyClientInterface @ 0x1C01AEAF0 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
      *(_DWORD *)(v1 + 56));
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface((PVOID)v1);
  return result;
}
