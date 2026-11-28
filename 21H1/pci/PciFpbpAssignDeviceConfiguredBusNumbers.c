/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C0062F60
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00625B4 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbPdoGetResourceDescriptor @ 0x1C001E2C0 (PciFpbPdoGetResourceDescriptor.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C001F07C (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbpRequestBusNumbers @ 0x1C0063728 (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C006376C (PciFpbpSetBusNumberDecodeUpstream.c)
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(int a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned __int64 i; // rdx
  unsigned __int64 v9; // rsi
  __int64 NextConsecutiveRange; // rax
  int v11; // r8d
  __int64 v12; // r14
  unsigned __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+48h] BYREF

  v14 = 0LL;
  v3 = a3;
  if ( (*(_BYTE *)(a3 + 1400) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 1628) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1576, 1, &v14);
      v13 = 0LL;
      for ( i = 0LL; ; i = v12 + v9 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v14, i, &v13, 0);
        v12 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
          break;
        v9 = v13;
        LOBYTE(v11) = 1;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, v11, NextConsecutiveRange, 0LL, 0) < 0 )
          goto LABEL_11;
        PciFpbpSetBusNumberDecodeUpstream(a2, (unsigned int)v9, (unsigned int)(v12 + v9 - 1));
        v13 = v12 + v9;
      }
    }
    else
    {
      v6 = *(unsigned __int8 *)(a3 + 1088);
      v7 = *(unsigned __int8 *)(a3 + 1089);
      LOBYTE(a3) = 1;
      LODWORD(v13) = v6;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, a3, v7 - v6 + 1, 0LL, 0) < 0 )
LABEL_11:
        KeBugCheckEx(0xA1u, *(unsigned int *)(v3 + 28), *(unsigned int *)(v3 + 32), a2, 0LL);
      PciFpbpSetBusNumberDecodeUpstream(a2, v6, v7);
    }
  }
}
