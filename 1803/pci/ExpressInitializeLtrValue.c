/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C004112C
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     ExpressSaveLtrCapability @ 0x1C001C45C (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0040A18 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD, __int64); // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || v1 == 1 )
    goto LABEL_38;
  switch ( v1 )
  {
    case 4:
LABEL_4:
      if ( v1 == 4
        || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL) )
      {
        v3 = (_DWORD *)(a1 + 1556);
        if ( (int)PciEvaluateDsmMethodForLtr(
                    *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 64LL),
                    (unsigned int *)(a1 + 1556)) >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
            WPP_RECORDER_SF_DD(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 776LL),
              3u,
              4u,
              0xAu,
              (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x1F,
              (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5);
          goto LABEL_9;
        }
      }
      else
      {
        v3 = (_DWORD *)(a1 + 1556);
      }
      if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
        v4 = 0;
      else
        v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL);
      *v3 = v4;
LABEL_9:
      if ( *v3 )
        *(_WORD *)(a1 + 46) |= 0x400u;
      return;
    case 5:
      goto LABEL_38;
    case 6:
      goto LABEL_4;
    case 7:
LABEL_38:
      if ( *(_WORD *)(a1 + 1556) )
      {
        ExpressSaveLtrCapability(a1, &v10, 0);
        ExpressSaveLtrCapability(a1, &v10, 1);
        if ( !*(_DWORD *)(a1 + 1564) )
        {
          v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL);
          if ( v5 )
          {
            *(_DWORD *)(a1 + 1564) = v5;
            *(_WORD *)(a1 + 46) |= 0x400u;
          }
        }
        v6 = *(_QWORD *)(a1 + 8);
        v7 = *(_QWORD *)(v6 + 80);
        if ( (*(_DWORD *)(v7 + 656) & 0x20000000) != 0 || (*(_QWORD *)(v6 + 1328) & 0x8000000000LL) != 0 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(v7 + 96) + 672LL);
          v9 = *(void (__fastcall **)(_QWORD, __int64))(v8 + 64);
          if ( v9 )
          {
            if ( *(_DWORD *)(v8 + 1084) )
            {
              LOBYTE(v7) = 1;
              v9(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 696LL), v7);
            }
          }
        }
      }
      break;
    default:
      if ( (v1 == 9 || v1 == 10) && *(_WORD *)(a1 + 1556) )
      {
        ExpressSaveLtrCapability(a1, &v10, 0);
        ExpressSaveLtrCapability(a1, &v10, 1);
      }
      break;
  }
}
