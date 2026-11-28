/*
 * XREFs of WPP_SF_llS @ 0x1400886A0
 * Callers:
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140037470 (-WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_llS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a6 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, 91LL, &v8);
}
