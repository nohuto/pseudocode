/*
 * XREFs of PciFpbpClearBusNumberDecodeUpstream @ 0x1C00631A8
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00625B4 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C0062AFC (PciFpbReleaseBusNumberRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C001F07C (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbCopyResourceDescriptor @ 0x1C006289C (PciFpbCopyResourceDescriptor.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C00628EC (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C0062A9C (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbpChangeBusNumberRange @ 0x1C0063098 (PciFpbpChangeBusNumberRange.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00635E4 (PciFpbpRemoveBusNumbers.c)
 */

__int64 __fastcall PciFpbpClearBusNumberDecodeUpstream(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // di
  __int64 v9; // rsi
  unsigned __int64 i; // rdx
  unsigned __int64 v11; // rbx
  __int64 NextConsecutiveRange; // rax
  __int64 v13; // rdi
  unsigned __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v16[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  PciFpbInitializeResourceDescriptor(1, (__int64)v16);
  v8 = 1;
  if ( a2 )
  {
    v8 = 0;
    PciFpbCopyResourceDescriptor(a2, (__int64)v16);
  }
  v9 = *(_QWORD *)(a1 + 8);
  LOBYTE(v6) = v8;
  while ( 1 )
  {
    LOBYTE(v7) = a3;
    PciFpbpRemoveBusNumbers(a1, v16, v6, v7);
    _InterlockedOr((volatile signed __int32 *)(a1 + 196), 1u);
    a1 = *(_QWORD *)(a1 + 16);
    if ( !a1 )
      break;
    v6 = 0LL;
  }
  v15 = 0LL;
  for ( i = 0LL; ; i = v13 + v11 )
  {
    NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v16, i, &v15, 0);
    v13 = NextConsecutiveRange;
    if ( !NextConsecutiveRange )
      break;
    v11 = v15;
    PciFpbpChangeBusNumberRange((_DWORD *)(v9 + 56), v15, NextConsecutiveRange + v15 - 1, 1);
    v15 = v13 + v11;
  }
  return PciFpbDestroyResourceDescriptor(v16);
}
