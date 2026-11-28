/*
 * XREFs of WPP_SF_qdd @ 0x1803B1558
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const void *_a3)
{
  const void *v4; // [rsp+88h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, 25LL, &v4);
}
