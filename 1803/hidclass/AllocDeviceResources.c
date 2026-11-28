/*
 * XREFs of AllocDeviceResources @ 0x1C00296DC
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     TraceLoggingIntegerOverflow @ 0x1C0011948 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C0011DB8 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0012148 (WPP_RECORDER_SF_qdL.c)
 *     HidpGetDeviceDescriptor @ 0x1C0028038 (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall AllocDeviceResources(__int64 a1)
{
  int DeviceDescriptor; // eax
  int v3; // edx
  unsigned __int16 v4; // si
  NTSTATUS CollectionDescription; // edi
  unsigned __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  int v10; // edx
  PVOID v11; // rbp
  unsigned __int16 v12; // bp
  __int16 v13; // cx
  __int64 v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v19; // [rsp+20h] [rbp-48h]

  DeviceDescriptor = HidpGetDeviceDescriptor((__int64 *)a1);
  v4 = 0;
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v3,
      2,
      12,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)a1,
      DeviceDescriptor);
    *(_QWORD *)(a1 + 64) = MmBadPointer;
  }
  else
  {
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 64),
                              *(_DWORD *)(a1 + 72),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 88));
    if ( CollectionDescription >= 0 )
    {
      v6 = 336LL * *(unsigned int *)(a1 + 96);
      v7 = -1;
      *(_BYTE *)(a1 + 152) = 1;
      if ( v6 <= 0xFFFFFFFF )
        v7 = v6;
      CollectionDescription = v6 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v6 <= 0xFFFFFFFF )
      {
        v8 = v7;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43646948u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v8);
        *(_QWORD *)(a1 + 80) = v11;
        if ( !v11 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 80) = MmBadPointer;
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(a1 + 600),
            v10,
            2,
            10,
            (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
            *(_QWORD *)a1,
            154);
        }
        if ( *(_DWORD *)(a1 + 120) == 35 )
        {
          v12 = *(_WORD *)(a1 + 124);
          v13 = 0;
          if ( v12 && (unsigned int)v12 <= *(_DWORD *)(a1 + 96) )
          {
            v14 = *(_QWORD *)(a1 + 88);
            v4 = *(_WORD *)(v14 + 40LL * v12 - 40);
            v13 = *(_WORD *)(v14 + 40LL * v12 - 38);
          }
          TraceLoggingPreparsedDataLengthTruncated(
            (const struct _TlgProvider_t *)a1,
            v12,
            *(unsigned __int16 *)(a1 + 128),
            v4,
            v13,
            *(_WORD *)(a1 + 132),
            *(_WORD *)(a1 + 136),
            *(_WORD *)(a1 + 140),
            *(_WORD *)(a1 + 144));
          WPP_RECORDER_SF_qdL(*(_QWORD *)(a1 + 600), v15, v16, v17, v19, *(_QWORD *)a1, v12, *(_DWORD *)(a1 + 128));
        }
      }
      else
      {
        *(_QWORD *)(a1 + 80) = MmBadPointer;
        TraceLoggingIntegerOverflow((const struct _TlgProvider_t *)a1, 0xFFFFFFFFuLL);
      }
    }
  }
  return (unsigned int)CollectionDescription;
}
