/*
 * XREFs of sub_1C0067A74 @ 0x1C0067A74
 * Callers:
 *     sub_1C0061DD8 @ 0x1C0061DD8 (sub_1C0061DD8.c)
 *     sub_1C0061F9C @ 0x1C0061F9C (sub_1C0061F9C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0067A74(__int64 a1)
{
  ULONG v2; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1800) )
  {
    v2 = *(_DWORD *)(a1 + 1804);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1864);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1804) = 0;
    *(_QWORD *)(a1 + 1864) = 0LL;
    *(_BYTE *)(a1 + 1800) = 0;
  }
}
