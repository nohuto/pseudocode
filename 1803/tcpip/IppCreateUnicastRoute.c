/*
 * XREFs of IppCreateUnicastRoute @ 0x1C014D2B8
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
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
  __int64 Data; // rax
  __int64 **v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf
  _QWORD *v24; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v13 = (void *)FsbAllocate(*(_QWORD *)(v8 + 18096));
  v15 = (__int64)v13;
  if ( !v13 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"route (IPNG)");
    return 0LL;
  }
  memset(v13, 0, *(unsigned __int16 *)(v8 + 48));
  *(_DWORD *)(v15 + 24) = 1953656905;
  v17 = (__int64 *)(v15 + 8);
  *(_DWORD *)(v15 + 32) = 1;
  *(_DWORD *)(v15 + 56) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(v15 + 16) = v15 + 8;
  *(_QWORD *)(v15 + 8) = v15 + 8;
  if ( a4 || (PtGetExactMatch(*(_QWORD *)(a1 + 512), a2, a3, 0LL, &v24), (a4 = v24) != 0LL) )
  {
    *(_QWORD *)v15 = *a4;
    Data = PtGetData(v15);
    v19 = *(__int64 ***)(Data + 16);
    v20 = Data + 8;
    if ( *v19 != (__int64 *)v20 )
      __fastfail(3u);
    *v17 = v20;
    *(_QWORD *)(v15 + 16) = v19;
    *v19 = v17;
    *(_QWORD *)(v20 + 8) = v17;
  }
  else if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 512), a2, a3, 0LL, v15) < 0 )
  {
    IppDereferenceRoute(v15);
    return 0LL;
  }
  *(_QWORD *)(v15 + 72) = 0LL;
  *(_QWORD *)(v15 + 80) = 0LL;
  *(_QWORD *)(v15 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v15 + 72, 0LL, 0LL);
  v21 = a5;
  if ( a5 )
  {
    *(_QWORD *)(v15 + 48) = a5;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 144));
  }
  v22 = a7;
  if ( a7 )
  {
    v23 = a6 == 0;
    *(_QWORD *)(v15 + 144) = a7;
    if ( v23 )
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
    else
      CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1);
  }
  if ( Src )
    memmove((void *)(v15 + 160), Src, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  *(_BYTE *)(v15 + 28) |= 0x80u;
  return v15;
}
