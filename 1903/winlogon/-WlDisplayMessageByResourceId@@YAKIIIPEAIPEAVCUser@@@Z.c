/*
 * XREFs of ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14007DEB4
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A70 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140022310 (WinMain.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14007BB38 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14007DDB0 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WlDisplayMessageByResourceId(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        unsigned int *a4,
        HANDLE *a5)
{
  unsigned int v8; // edi
  unsigned __int16 *v9; // rbx
  unsigned __int16 *String; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-10h] BYREF

  v8 = 14;
  String = AllocAndLoadString(a2, a5);
  if ( String )
  {
    v12 = AllocAndLoadString(a1, a5);
    v9 = v12;
    v8 = WlDisplayMessage((const char *)v12, String, a3, a4);
    UHHeapFree((LPVOID *)&String);
    if ( v9 )
      UHHeapFree((LPVOID *)&v12);
  }
  return v8;
}
