/*
 * XREFs of WPP_SF_ddd @ 0x1803DD4F0
 * Callers:
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1803DBF64 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_ddd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, int _a3)
{
  int v4; // [rsp+88h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, 29LL, &v4);
}
