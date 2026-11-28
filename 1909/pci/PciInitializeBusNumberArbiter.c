/*
 * XREFs of PciInitializeBusNumberArbiter @ 0x1C0045AE4
 * Callers:
 *     PciInitializeArbiters @ 0x1C0045F98 (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbInitializeArbiterInstance @ 0x1C00429C0 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeBusNumberArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x158uLL, 0x42696350u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    v5[15] = &PciArbiter_UnpackRequirement;
    v5[16] = PciArbiter_PackResource;
    v5[17] = PciArbiter_UnpackResource;
    v5[18] = PciArbiter_ScoreRequirement;
    v6 = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
    v7 = v6;
    if ( v6 )
    {
      RtlStringCbPrintfW(v6, 0x38uLL, L"PCI Bus Number (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 264), 6, (__int64)v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
