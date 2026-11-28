/*
 * XREFs of WfpAleCompleteOperation @ 0x1C0163D50
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0092078 (IppInspectReferenceLocalAddress.c)
 *     FwppGetPacketInfo @ 0x1C00A8F64 (FwppGetPacketInfo.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013BA28 (TcpInspectFindAndReferenceTcb.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C015BE84 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  _QWORD *PacketInfo; // rax
  _QWORD *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  _LIST_ENTRY **v8; // rax
  __int64 v9; // rsi
  _LIST_ENTRY *v10; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v12)(__int64, _QWORD); // rax
  __int64 v13; // [rsp+38h] [rbp-80h] BYREF
  __int128 v14; // [rsp+40h] [rbp-78h]
  _BYTE Source2[80]; // [rsp+50h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo(a2);
    v4 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 88), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v4 + 22));
          _InterlockedIncrement(&gAleASyncCount);
        }
        v5 = *(_DWORD *)(a1 + 12);
        if ( v5 == 5 )
        {
          v6 = *(_QWORD *)(a1 + 224);
          v4[37] = v6;
          v13 = v6;
          v14 = 0LL;
          IppInspectReferenceLocalAddress(0, 0LL, (__int64)&v13);
          *((_WORD *)v4 + 152) = *(_WORD *)(a1 + 232);
          v7 = *(_QWORD *)(a1 + 208);
          v4[39] = v7;
          WfpAleIncrementWaitRefEx(v7 + 104, 1);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v5 == 3 )
        {
          v8 = TcpInspectFindAndReferenceTcb(
                 *(_WORD *)(a1 + 216),
                 *(_QWORD *)(a1 + 224),
                 (_LIST_ENTRY **)(a1 + 234),
                 *(_WORD *)(a1 + 250),
                 *(_WORD *)(a1 + 232));
          v9 = (__int64)v8;
          if ( v8 )
          {
            v10 = v8[88];
            if ( v10 )
            {
              WfpAleIncrementWaitRefEx((__int64)&v10[6].Blink, 1);
              v4[39] = *(_QWORD *)(v9 + 704);
              _InterlockedIncrement(&gAleASyncCount);
            }
            TcpDereferenceTcb(v9);
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 84), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 81) = 0;
    return v12(a1, 0LL);
  }
  return result;
}
