/*
 * XREFs of IppResetAllMulticastGroups @ 0x1C01674B4
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01675F8 (IppSetMulticastDiscoveryVersion.c)
 *     Ipv4pUnAddressInterface @ 0x1C017F470 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0188EE0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCancelMulticastTimer @ 0x1C0166FE0 (IppCancelMulticastTimer.c)
 */

void **__fastcall IppResetAllMulticastGroups(__int64 a1)
{
  void **result; // rax
  __int64 v3; // rbx
  _DWORD **v4; // rsi
  _DWORD *v5; // rcx
  bool v6; // zf
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  ULONG v10[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 672), v10);
    if ( !result )
      break;
    v3 = (__int64)(result - 9);
    v4 = (_DWORD **)(result + 4);
    v5 = *v4;
    if ( *v4 != (_DWORD *)v4 )
    {
      do
      {
        v5[6] = 0;
        v6 = v5[4] == 0;
        v7 = *(_QWORD *)v5;
        *((_BYTE *)v5 + 28) = 0;
        if ( v6 && !v5[5] )
        {
          if ( *(_DWORD **)(v7 + 8) != v5 || (v8 = (_QWORD *)*((_QWORD *)v5 + 1), (_DWORD *)*v8 != v5) )
            __fastfail(3u);
          *v8 = v7;
          *(_QWORD *)(v7 + 8) = v8;
          ExFreePoolWithTag(v5, 0);
        }
        v5 = (_DWORD *)v7;
      }
      while ( (_DWORD **)v7 != v4 );
    }
    v9 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 124) = 0;
    *(_DWORD *)(v3 + 128) = 0;
    *(_DWORD *)(v3 + 132) = 0;
    CarAcquireCacheAwareReference(v9, 1);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 720), (__int64 *)(v3 + 136), v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 728), (__int64 *)(v3 + 160), v3);
    IppCancelMulticastTimer(*(_QWORD *)(a1 + 736), (__int64 *)(v3 + 184), v3);
    IppDereferenceLocalMulticastAddressUnderLock(v3);
  }
  return result;
}
