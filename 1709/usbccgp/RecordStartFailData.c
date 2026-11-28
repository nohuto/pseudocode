/*
 * XREFs of RecordStartFailData @ 0x1C000BC1C
 * Callers:
 *     GetInterfaceList @ 0x1C00060F0 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00071A0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetParentFdoCapabilities @ 0x1C001FE94 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 *     InvokeDeviceClassCallback @ 0x1C00217D8 (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x1C00219C0 (LegacyGroupInterfaces.c)
 *     GetDeviceDescriptor @ 0x1C0021DF8 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C0022D00 (ParentSelectConfiguration.c)
 *     GetConfigDescriptor @ 0x1C0023308 (GetConfigDescriptor.c)
 *     ProcessFunctionDescriptors @ 0x1C0028524 (ProcessFunctionDescriptors.c)
 * Callees:
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 */

void __fastcall RecordStartFailData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        void *Src,
        size_t Size)
{
  int v9; // r14d
  int *v10; // rax
  int v11; // ecx
  unsigned int v12; // r12d
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  unsigned int v15; // ebp
  unsigned int *v16; // rcx
  _DWORD *v17; // rdi
  __int64 v18; // rax

  v9 = Size + 36;
  if ( (((_BYTE)Size + 36) & 7) != 0 )
    v9 += 8 - (((_BYTE)Size + 36) & 7);
  v10 = *(int **)(a1 + 1144);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 16;
  v12 = v11 + v9;
  if ( (unsigned int)(v11 + v9) >= 0x34 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                    (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                    v12,
                                    0x43627355u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v12);
      v15 = v12;
      memset(v14, 0, v12);
      v16 = *(unsigned int **)(a1 + 1144);
      v17 = v14 + 4;
      if ( v16 )
      {
        if ( *v16 <= v12 )
        {
          memmove(v14, *(const void **)(a1 + 1144), *v16);
          v16 = *(unsigned int **)(a1 + 1144);
          v18 = *v16;
          v15 = v12 - v18;
          v17 = (unsigned int *)((char *)v14 + v18);
        }
        ExFreePoolWithTag(v16, 0x43627355u);
        *(_QWORD *)(a1 + 1144) = 0LL;
      }
      else
      {
        v15 = v12 - 16;
      }
      v14[3] = 0;
      *v14 = v12;
      v14[1] = a2;
      v14[2] = a3;
      if ( v15 >= 0x24 )
      {
        *v17 = 1131573829;
        *((_QWORD *)v17 + 1) = *(_QWORD *)(a1 + 32);
        v17[4] = a4;
        v17[5] = a5;
        v17[6] = a2;
        v17[7] = Size;
        v17[1] = v9;
        if ( Src )
        {
          if ( v15 - 36 >= (unsigned int)Size )
            memmove(v17 + 8, Src, (unsigned int)Size);
        }
        *(_QWORD *)(a1 + 1144) = v14;
      }
      else
      {
        *(_QWORD *)(a1 + 1144) = 0LL;
        ExFreePoolWithTag(v14, 0x43627355u);
      }
    }
  }
}
