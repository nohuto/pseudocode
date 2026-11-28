/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C003C6A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpLogPacketDiscard @ 0x1C00D1E38 (FlpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  size_t v5; // rbp
  ULONG v6; // r12d
  __int64 v7; // rdx
  _WORD *DataBuffer; // r8
  _QWORD *v9; // rbx
  struct _NET_BUFFER *v10; // rcx
  char *v11; // r14
  char *v12; // r15
  unsigned __int16 v13; // ax
  __int64 v14; // r13
  __int64 v16; // r9
  int v17; // [rsp+20h] [rbp-D8h]
  ULONG DataLength; // [rsp+28h] [rbp-D0h]
  _BYTE Storage[80]; // [rsp+60h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a2;
  v5 = *(unsigned __int8 *)(v3 + 986);
  v6 = 2 * v5 + 16;
  memset(Storage, 0, sizeof(Storage));
  v9 = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v10 = (struct _NET_BUFFER *)v9[1];
      if ( v10->DataLength < v6 )
      {
        DataLength = v10->DataLength;
        v17 = 4;
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v10, v6, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v5
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v11 = (char *)(DataBuffer + 4);
          v12 = (char *)DataBuffer + v5 + 8;
          v13 = __ROR2__(DataBuffer[3], 8);
          v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL);
          v7 = (unsigned int)v13 - 1;
          if ( v13 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, char *, size_t, char *))(v14 + 80))(
              *(_QWORD *)(a1 + 80),
              v11,
              (size_t)DataBuffer + v5 + 8,
              &v12[v5 + 4]);
          }
          else if ( v13 == 2 )
          {
            LOBYTE(v16) = memcmp(v12 + 4, (const void *)(v3 + 1300), v5) == 0;
            (*(void (__fastcall **)(_QWORD, char *, char *, __int64))(v14 + 88))(*(_QWORD *)(a1 + 80), v11, v12, v16);
          }
          goto LABEL_9;
        }
        DataLength = 0;
        v17 = 13;
      }
      LOBYTE(DataBuffer) = 1;
      FlpLogPacketDiscard(v3, (_DWORD)v9, (_DWORD)DataBuffer, 1, v17, DataLength, -536854521);
LABEL_9:
      v9 = (_QWORD *)*v9;
      if ( !v9 )
      {
        v4 = a2;
        break;
      }
    }
  }
  LOBYTE(v7) = a3;
  return NetioDereferenceNetBufferListChain(v4, v7);
}
