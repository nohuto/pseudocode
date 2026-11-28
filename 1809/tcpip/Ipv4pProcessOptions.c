/*
 * XREFs of Ipv4pProcessOptions @ 0x1C00D063C
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C0002340 (Ipv4pValidateNetBuffer.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C00D06A8 (Ipv4ProcessOptionsHelper.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IppSendErrorList @ 0x1C0187328 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv4pProcessOptions(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // esi
  struct _NET_BUFFER *v5; // rbp
  int v6; // r14d
  ULONG v8; // ebx
  int v9; // r9d
  unsigned __int32 v10; // ecx
  unsigned __int32 v11; // [rsp+28h] [rbp-30h]
  char v12; // [rsp+60h] [rbp+8h] BYREF
  ULONG v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = 6;
  v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = Ipv4ProcessOptionsHelper((_DWORD)v5, a2, a1, (unsigned int)&v13, a3, (__int64)&v12);
  if ( v6 < 0 )
  {
    v8 = v13;
    NetioAdvanceNetBuffer(v5, v13);
    *(_DWORD *)(a1 + 48) += v8;
    *(_DWORD *)(a1 + 44) = 59;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v6;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
    }
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, 6, a1, 0LL) && v12 )
    {
      v10 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
      v11 = v10;
      LOBYTE(v9) = 12;
      LOBYTE(v10) = 1;
      IppSendErrorList(v10, (unsigned int)Ipv4Global, a1, v9, 0, v11);
    }
  }
  else
  {
    return 127;
  }
  return v4;
}
