/*
 * XREFs of ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400523BC
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024820 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14004FE34 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WlDisplayMessageByResourceId(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        struct CUser *a5)
{
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rbx
  const unsigned __int16 *String; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-10h] BYREF

  v8 = 14;
  String = AllocAndLoadString(a2, a5);
  if ( String )
  {
    v12 = AllocAndLoadString(a1, a5);
    v9 = v12;
    v8 = WlDisplayMessage(v12, String, a3, a4);
    UHHeapFree(&String);
    if ( v9 )
      UHHeapFree(&v12);
  }
  return v8;
}
