/*
 * XREFs of WPP_SF_qdddd @ 0x1803B16F8
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdddd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const void *_a3)
{
  const void *v4; // [rsp+A8h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, 13LL, &v4);
}
