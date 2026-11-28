/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C004131C
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     ExpressSaveLtrCapability @ 0x1C002590C (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003EFC8 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  unsigned int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD, __int64); // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v10 = 0LL;
  if ( v1 < 2 )
    goto LABEL_24;
  if ( v1 == 4 )
    goto LABEL_9;
  if ( v1 == 5 )
  {
LABEL_24:
    if ( *(_WORD *)(a1 + 1780) )
    {
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v10, 0);
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v10, 1);
      if ( !*(_DWORD *)(a1 + 1788) )
      {
        v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL);
        if ( v5 )
        {
          *(_DWORD *)(a1 + 1788) = v5;
          *(_WORD *)(a1 + 46) |= 0x400u;
        }
      }
      v6 = *(_QWORD *)(a1 + 8);
      v7 = *(_QWORD *)(v6 + 144);
      if ( (*(_DWORD *)(v7 + 728) & 0x20000000) != 0 || (*(_QWORD *)(v6 + 1400) & 0x8000000000LL) != 0 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(v7 + 144) + 928LL);
        v9 = *(void (__fastcall **)(_QWORD, __int64))(v8 + 64);
        if ( v9 )
        {
          if ( *(_DWORD *)(v8 + 1468) )
          {
            LOBYTE(v7) = 1;
            v9(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 952LL), v7);
          }
        }
      }
    }
    return;
  }
  if ( v1 != 6 )
  {
    if ( v1 != 7 )
    {
      if ( v1 - 9 <= 1 )
      {
        if ( *(_WORD *)(a1 + 1780) )
        {
          ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v10, 0);
          ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v10, 1);
        }
      }
      return;
    }
    goto LABEL_24;
  }
LABEL_9:
  if ( v1 == 4
    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL) )
  {
    v3 = (_DWORD *)(a1 + 1780);
    if ( (int)PciEvaluateDsmMethodForLtr(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 128LL), (_DWORD *)(a1 + 1780)) >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
          3u,
          4u,
          0xAu,
          (__int64)&WPP_d82601222a843066c5e4bf4344cde934_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5);
      }
      goto LABEL_22;
    }
  }
  else
  {
    v3 = (_DWORD *)(a1 + 1780);
  }
  if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
    v4 = 0;
  else
    v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL);
  *v3 = v4;
LABEL_22:
  if ( *v3 )
    *(_WORD *)(a1 + 46) |= 0x400u;
}
