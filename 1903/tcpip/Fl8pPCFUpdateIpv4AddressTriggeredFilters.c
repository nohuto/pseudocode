/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01AF5D4
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01AF058 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     FL_HTONS @ 0x1C01AEBC8 (FL_HTONS.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01AF2A4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01AF418 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01B0BF8 (FlpPCFClearFilter.c)
 *     FlpPCFLogEvent @ 0x1C01B0CB8 (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  int *v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // ecx
  char *v7; // rsi
  int *v8; // rdi
  int v9; // ecx
  unsigned __int16 v10; // ax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+3Ch] [rbp-4h]
  int v14; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 864);
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  P = 0LL;
  v14 = 0;
  v13 = 0;
  if ( ExAcquireRundownProtectionCacheAwareEx(v3, 1u) )
  {
    v11 = *(_QWORD *)(a1 + 200);
    v4 = *(_QWORD *)(a1 + 32);
    v12 = 1;
    if ( (*(int (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 120LL))(
           &v11,
           &P,
           &v14) >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v6 = *v1;
        v7 = (char *)P;
        if ( !*v1 )
          goto LABEL_13;
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          LOBYTE(v5) = 1;
          FlpPCFClearFilter(a1, v1, v5);
          v6 = *v1;
        }
        if ( !v6 )
        {
LABEL_13:
          v1[1] = *(_DWORD *)(v7 + 14);
          Fl8pPCFSetARPFilter(a1, *(_DWORD *)(v7 + 14), v5, v1);
        }
      }
      else
      {
        if ( *v1 )
          FlpPCFClearFilter(a1, v1, 0LL);
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 860) )
        {
          *(_BYTE *)(a1 + 860) = 1;
          FlpPCFLogEvent(a1, 2147487941LL, 0LL, 0LL);
        }
      }
      v8 = v1 + 4;
      v9 = *v8;
      if ( *(_DWORD *)P )
      {
        if ( !v9 )
        {
          v10 = FL_HTONS(137);
          Fl8pPCFSetUDPFilter(a1, 1, 2, v10, 500, v8);
        }
      }
      else if ( v9 )
      {
        FlpPCFClearFilter(a1, v8, 0LL);
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
}
