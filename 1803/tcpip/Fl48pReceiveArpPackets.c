/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C0034640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r12
  int v6; // esi
  ULONG v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *DataBuffer; // r9
  _QWORD *i; // rbx
  struct _NET_BUFFER *v12; // rcx
  char *v13; // rbp
  __int64 v14; // r14
  unsigned __int16 v15; // ax
  __int64 v17; // r9
  __int64 v19; // [rsp+38h] [rbp-A0h]
  _BYTE Storage[80]; // [rsp+40h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v6 = *(unsigned __int8 *)(v3 + 986);
  v7 = 2 * v6 + 16;
  memset(Storage, 0, sizeof(Storage));
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    v12 = (struct _NET_BUFFER *)i[1];
    if ( v12->DataLength >= v7 )
    {
      DataBuffer = NdisGetDataBuffer(v12, v7, Storage, 1u, 0);
      if ( (*DataBuffer == 256 || *DataBuffer == 1536)
        && DataBuffer[1] == 8
        && *((unsigned __int8 *)DataBuffer + 4) == (_WORD)v6
        && *((_BYTE *)DataBuffer + 5) == 4 )
      {
        v13 = (char *)(DataBuffer + 4);
        v9 = (unsigned __int16)v6;
        v14 = (__int64)DataBuffer + (unsigned __int16)v6 + 8;
        v15 = __ROR2__(DataBuffer[3], 8);
        v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL) + 8LL);
        v8 = (unsigned int)v15 - 1;
        if ( v15 == 1 )
        {
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL)
                                                                               + 8LL)
                                                                   + 80LL))(
            *(_QWORD *)(a1 + 80),
            v13,
            v14,
            (unsigned __int16)v6 + v14 + 4);
        }
        else if ( v15 == 2 )
        {
          LOBYTE(v17) = memcmp((const void *)(v14 + 4), (const void *)(v3 + 1272), (unsigned __int16)v6) == 0;
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(v19 + 88))(*(_QWORD *)(a1 + 80), v13, v14, v17);
        }
      }
    }
  }
  LOBYTE(v8) = a3;
  return NetioDereferenceNetBufferListChain(a2, v8, v9, DataBuffer);
}
