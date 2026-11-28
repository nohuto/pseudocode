/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C00500A0
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     ExpressSaveLtrCapability @ 0x1C001F6F4 (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0050308 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  unsigned int v1; // edx
  _DWORD *v3; // rdi
  int v4; // edx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void (__fastcall *v10)(_QWORD, __int64); // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v11 = 0LL;
  if ( v1 < 2 )
    goto LABEL_24;
  if ( v1 == 4 )
    goto LABEL_9;
  if ( v1 == 5 )
  {
LABEL_24:
    if ( *(_WORD *)(a1 + 1580) )
    {
      ExpressSaveLtrCapability(a1, &v11, 0);
      ExpressSaveLtrCapability(a1, &v11, 1);
      if ( !*(_DWORD *)(a1 + 1588) )
      {
        v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 144LL) + 928LL) + 1108LL);
        if ( v6 )
        {
          *(_DWORD *)(a1 + 1588) = v6;
          *(_WORD *)(a1 + 46) |= 0x400u;
        }
      }
      v7 = *(_QWORD *)(a1 + 8);
      v8 = *(_QWORD *)(v7 + 128);
      if ( (*(_DWORD *)(v8 + 728) & 0x20000000) != 0 || (*(_QWORD *)(v7 + 1384) & 0x8000000000LL) != 0 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v8 + 144) + 928LL);
        v10 = *(void (__fastcall **)(_QWORD, __int64))(v9 + 64);
        if ( v10 )
        {
          if ( *(_DWORD *)(v9 + 1108) )
          {
            LOBYTE(v8) = 1;
            v10(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 952LL), v8);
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
        if ( *(_WORD *)(a1 + 1580) )
        {
          ExpressSaveLtrCapability(a1, &v11, 0);
          ExpressSaveLtrCapability(a1, &v11, 1);
        }
      }
      return;
    }
    goto LABEL_24;
  }
LABEL_9:
  if ( v1 == 4
    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 144LL) + 928LL) + 1108LL) )
  {
    v3 = (_DWORD *)(a1 + 1580);
    if ( (int)PciEvaluateDsmMethodForLtr(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL), a1 + 1580) >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v4) = 3;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 856LL),
          v4,
          4,
          10,
          (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
          (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5) & 7);
      }
      goto LABEL_22;
    }
  }
  else
  {
    v3 = (_DWORD *)(a1 + 1580);
  }
  if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
    v5 = 0;
  else
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 144LL) + 928LL) + 1108LL);
  *v3 = v5;
LABEL_22:
  if ( *v3 )
    *(_WORD *)(a1 + 46) |= 0x400u;
}
