/*
 * XREFs of IppComputeIcmpPayloadSize @ 0x1C0075D60
 * Callers:
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

__int64 __fastcall IppComputeIcmpPayloadSize(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 v5; // rax
  int v7; // edi
  struct _NET_BUFFER *v9; // rbx
  __int64 result; // rax
  int v11; // ecx
  ULONG v12; // eax
  unsigned int v13; // ecx
  _BYTE *DataBuffer; // rax
  __int128 Storage; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-28h]

  v16 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = a3;
  Storage = 0LL;
  v9 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( (char *)a2 == Ipv4Global && !a3 )
    goto LABEL_11;
  result = v9->DataLength;
  if ( (char *)a2 == Ipv4Global )
  {
    if ( (unsigned int)result < 0x14 )
      goto LABEL_7;
    DataBuffer = NdisGetDataBuffer(v9, 0x14u, &Storage, 4u, 0);
    if ( !DataBuffer )
    {
LABEL_11:
      result = v9->DataLength;
      goto LABEL_7;
    }
    v11 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  }
  else
  {
    v11 = 40;
    if ( (unsigned int)result < 0x28 )
      goto LABEL_7;
  }
  *a4 = v11;
  v12 = v9->DataLength - v7;
  if ( *(char *)(a1 + 177) < 0 )
    v7 = v11;
  result = v7 + v12;
LABEL_7:
  v13 = *(_DWORD *)(a2 + 19680);
  if ( (unsigned int)result >= v13 )
    return v13;
  return result;
}
