/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C0081010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     FlpLogPacketDiscard @ 0x1C01A6ADC (FlpLogPacketDiscard.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r14
  size_t v5; // r15
  ULONG v6; // r12d
  __int64 v7; // rdx
  _WORD *DataBuffer; // r8
  __int64 v9; // rbx
  __int64 *v10; // rdi
  int v11; // edx
  struct _NET_BUFFER *v12; // rcx
  char *v13; // r12
  char *v14; // r13
  unsigned __int16 v15; // ax
  __int64 v16; // r9
  _QWORD *v17; // rax
  __int64 v19; // r9
  int AlignOffset; // [rsp+20h] [rbp-89h]
  ULONG DataLength; // [rsp+28h] [rbp-81h]
  _QWORD *v23; // [rsp+48h] [rbp-61h] BYREF
  __int64 v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h] BYREF
  __int64 v26; // [rsp+60h] [rbp-49h]
  _BYTE Storage[80]; // [rsp+70h] [rbp-39h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v24 = a1;
  v5 = *(unsigned __int8 *)(v3 + 986);
  v6 = 2 * v5 + 16;
  memset(Storage, 0, sizeof(Storage));
  v9 = 0LL;
  v10 = &v25;
  v23 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v23 = a2;
      a2 = (_QWORD *)*a2;
      *v23 = 0LL;
      v11 = (int)v23;
      v12 = (struct _NET_BUFFER *)v23[1];
      if ( v12->DataLength < v6 )
      {
        DataLength = v12->DataLength;
        AlignOffset = 4;
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v12, v6, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v5
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v13 = (char *)(DataBuffer + 4);
          v14 = (char *)DataBuffer + v5 + 8;
          v15 = __ROR2__(DataBuffer[3], 8);
          v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL);
          v26 = v16;
          v7 = (unsigned int)v15 - 1;
          if ( v15 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, char *, size_t, char *, _QWORD **))(v16 + 80))(
              *(_QWORD *)(v24 + 80),
              v13,
              (size_t)DataBuffer + v5 + 8,
              &v14[v5 + 4],
              &v23);
          }
          else if ( v15 == 2 )
          {
            LOBYTE(v19) = memcmp(v14 + 4, (const void *)(v3 + 1300), v5) == 0;
            (*(void (__fastcall **)(_QWORD, char *, char *, __int64, _QWORD **))(v26 + 88))(
              *(_QWORD *)(v24 + 80),
              v13,
              v14,
              v19,
              &v23);
          }
          v17 = v23;
          v6 = 2 * v5 + 16;
          if ( !v23 )
            goto LABEL_11;
          goto LABEL_10;
        }
        v11 = (int)v23;
        DataLength = 0;
        AlignOffset = 13;
      }
      LOBYTE(DataBuffer) = 1;
      FlpLogPacketDiscard(v3, v11, (_DWORD)DataBuffer, 1, AlignOffset, DataLength, -536854521);
      v17 = v23;
LABEL_10:
      *v10 = (__int64)v17;
      v10 = v23;
LABEL_11:
      if ( !a2 )
      {
        v9 = v25;
        break;
      }
    }
  }
  LOBYTE(v7) = a3;
  return NetioDereferenceNetBufferListChain(v9, v7);
}
