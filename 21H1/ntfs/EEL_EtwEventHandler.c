/*
 * XREFs of EEL_EtwEventHandler @ 0x1C017CD20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0291C68 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0291DD0 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned __int8 *v4; // rdx
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&stru_1C00952F0);
  if ( dword_1C0095328 )
  {
    v5[0] = xmmword_1C0095330;
    v5[2] = xmmword_1C0095350;
    v5[1] = xmmword_1C0095340;
    EEL_PolicyUpdate_WriteEvent(v5);
  }
  if ( dword_1C0095360 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&stru_1C00952F0);
  if ( !a2 )
  {
    if ( (unsigned int)dword_1C00950B0 <= 5 )
      return;
    v4 = (unsigned __int8 *)&dword_1C0070B54;
LABEL_15:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00950B0, v4, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
    return;
  }
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 && (unsigned int)dword_1C00950B0 > 5 )
    {
      v4 = (unsigned __int8 *)&unk_1C0070B31;
      goto LABEL_15;
    }
  }
  else if ( (unsigned int)dword_1C00950B0 > 5 )
  {
    v4 = (unsigned __int8 *)&unk_1C0070B0C;
    goto LABEL_15;
  }
}
