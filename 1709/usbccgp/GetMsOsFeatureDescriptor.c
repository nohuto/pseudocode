/*
 * XREFs of GetMsOsFeatureDescriptor @ 0x1C00222D0
 * Callers:
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C0022E04 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023058 (GetMsExtendedConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0007900 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0007960 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0008220 (USBD_UrbAllocate.c)
 *     memset @ 0x1C000C540 (memset.c)
 */

__int64 __fastcall GetMsOsFeatureDescriptor(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        _SECTION_OBJECT_POINTERS *a5,
        unsigned int a6,
        _FILE_OBJECT *Urb)
{
  _FILE_OBJECT *v7; // rdi
  int v12; // edx
  NTSTATUS v13; // esi
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  struct _URB *v17; // rdx
  int v19; // [rsp+20h] [rbp-28h]
  NTSTATUS v20; // [rsp+28h] [rbp-20h]

  v7 = Urb;
  if ( Urb )
    *(_DWORD *)&Urb->Type = 0;
  v13 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), (PURB *)&Urb);
  if ( v13 < 0 )
  {
    v20 = v13;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v12,
      8,
      19,
      (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
      v20);
  }
  else
  {
    memset(Urb, 0, 0x88uLL);
    Urb->Size = 42;
    Urb->Type = 136;
    HIDWORD(Urb->FsContext2) = a6;
    Urb->SectionObjectPointer = a5;
    Urb->Lock.Header.Type ^= (a2 ^ Urb->Lock.Header.Type) & 0x1F;
    Urb->Lock.Header.Size = a3;
    LOWORD(Urb->Lock.Header.SignalState) = a4;
    v16 = SubmitUrb(a1, Urb, v14, v15, v19, 1);
    v17 = (struct _URB *)Urb;
    v13 = v16;
    if ( v16 >= 0 && v7 )
      *(_DWORD *)&v7->Type = HIDWORD(Urb->FsContext2);
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), v17);
  }
  return (unsigned int)v13;
}
