/*
 * XREFs of WPP_SF_ldlll @ 0x1803A06B8
 * Callers:
 *     ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x1803A0090 (-ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_ldlll(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int _a5,
        int Logger_0,
        int id)
{
  int v8; // [rsp+A8h] [rbp+20h] BYREF

  v8 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
    0xCu,
    &v8,
    4LL,
    &_a4,
    4LL,
    &_a5,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
