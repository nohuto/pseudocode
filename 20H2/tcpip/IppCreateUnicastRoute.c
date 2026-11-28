/*
 * XREFs of IppCreateUnicastRoute @ 0x1C015747C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C003BFD8 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateUnicastRoute(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        void *Src)
{
  __int64 v8; // rbp
  void *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 *v17; // rdi
  __int64 v18; // r8
  __int64 Data; // rax
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  _QWORD *v25; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v25 = 0LL;
  v13 = (void *)FsbAllocate(*(_QWORD *)(v8 + 20192));
  v15 = (__int64)v13;
  if ( !v13 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"route (IPNG)");
    return 0LL;
  }
  memset(v13, 0, *(unsigned __int16 *)(v8 + 48));
  *(_DWORD *)(v15 + 24) = 1953656905;
  v17 = (__int64 *)(v15 + 8);
  *(_DWORD *)(v15 + 32) = 1;
  *(_DWORD *)(v15 + 56) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(v15 + 16) = v15 + 8;
  *(_QWORD *)(v15 + 8) = v15 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 512), a2, a3, 0LL, &v25), (a4 = v25) != 0LL) )
  {
    *(_QWORD *)v15 = *a4;
    Data = PtGetData(v15);
    v20 = *(__int64 ***)(Data + 16);
    v21 = Data + 8;
    if ( *v20 != (__int64 *)v21 )
      __fastfail(3u);
    *v17 = v21;
    *(_QWORD *)(v15 + 16) = v20;
    *v20 = v17;
    *(_QWORD *)(v21 + 8) = v17;
  }
  else if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 512), a2, a3, 0LL, v15) < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"route insertion (IPNG)");
    IppDereferenceRoute(v15);
    return 0LL;
  }
  *(_OWORD *)(v15 + 72) = 0LL;
  *(_QWORD *)(v15 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v15 + 72, 0LL, 0LL);
  v22 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v15 + 48) = a5;
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 152));
  }
  v23 = a7;
  if ( a7 )
  {
    v24 = a6 == 0;
    *(_QWORD *)(v15 + 144) = a7;
    if ( v24 )
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 4));
    else
      CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 32), 1);
  }
  if ( Src )
    memmove((void *)(v15 + 160), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  *(_BYTE *)(v15 + 28) |= 0x80u;
  return v15;
}
