/*
 * XREFs of TcpNlClientIndicateWakeEvent @ 0x1C014D780
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyWakeEventInterface @ 0x1C0147A38 (OlmNotifyWakeEventInterface.c)
 *     InetWakeIsValidWakePort @ 0x1C01C01F8 (InetWakeIsValidWakePort.c)
 */

void __fastcall TcpNlClientIndicateWakeEvent(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a5 + 56) != 1 && *(_DWORD *)(a5 + 48) == 6 )
    {
      if ( (unsigned __int8)InetWakeIsValidWakePort(*(unsigned __int16 *)(a5 + 54), TcpWakePortPool) )
        *(_BYTE *)(a5 + 56) = 1;
    }
  }
  else
  {
    OlmNotifyWakeEventInterface(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0, a3, a4);
  }
}
