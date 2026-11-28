/*
 * XREFs of IppStartFlc @ 0x1C0144CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     IppInitializeLockedList @ 0x1C0144A30 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList((__int64)(ClientContext + 17296));
  *((_QWORD *)ClientContext + 2168) = ClientContext + 17336;
  *((_QWORD *)ClientContext + 2167) = ClientContext + 17336;
  v2 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)ClientContext + 239, ClientContext, (PHANDLE)ClientContext + 2160);
  if ( v2 >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4431, 2u);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v4 = v2;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      *((const char **)ClientContext + 1),
      v4);
  }
  return (unsigned int)v2;
}
