/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C0093670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v3; // rsi
  size_t v5; // rdi
  ULONG v6; // r15d
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  struct _NET_BUFFER *v9; // rcx
  _WORD *DataBuffer; // r8
  char *v11; // rbp
  char *v12; // r14
  unsigned __int16 v13; // ax
  __int64 v14; // r13
  __int64 v16; // r9
  __int64 v18; // [rsp+38h] [rbp-B0h]
  _BYTE Storage[80]; // [rsp+50h] [rbp-98h] BYREF

  v3 = a2;
  v18 = *(_QWORD *)(a1 + 40);
  v5 = *(unsigned __int8 *)(v18 + 986);
  v6 = 2 * v5 + 16;
  memset(Storage, 0, sizeof(Storage));
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = (struct _NET_BUFFER *)v8[1];
      if ( v9->DataLength >= v6 )
      {
        DataBuffer = NdisGetDataBuffer(v9, v6, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v5
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v11 = (char *)(DataBuffer + 4);
          v12 = (char *)DataBuffer + v5 + 8;
          v13 = __ROR2__(DataBuffer[3], 8);
          v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 32) + 216LL) + 8LL);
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
            LOBYTE(v16) = memcmp(v12 + 4, (const void *)(v18 + 1272), v5) == 0;
            (*(void (__fastcall **)(_QWORD, char *, char *, __int64))(v14 + 88))(*(_QWORD *)(a1 + 80), v11, v12, v16);
          }
        }
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
    v3 = a2;
  }
  LOBYTE(v7) = a3;
  return NetioDereferenceNetBufferListChain(v3, v7);
}
