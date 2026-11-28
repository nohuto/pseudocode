/*
 * XREFs of IppStartLoopback @ 0x1C0144D60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edi
  _DEVICE_OBJECT *v3; // rcx
  PIO_WORKITEM WorkItem; // rax
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 CalloutStack; // rax
  __int64 v8; // rcx
  struct _IO_WORKITEM *v9; // rcx

  v1 = 0;
  *(_QWORD *)(a1 + 18184) = 0LL;
  *(_QWORD *)(a1 + 18200) = 0LL;
  *(_BYTE *)(a1 + 18192) = 0;
  *(_QWORD *)(a1 + 18152) = 0LL;
  *(_QWORD *)(a1 + 18160) = a1 + 18152;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 18168));
  v3 = IppDeviceObject;
  *(_DWORD *)(a1 + 18176) = 0;
  WorkItem = IoAllocateWorkItem(v3);
  *(_QWORD *)(a1 + 18184) = WorkItem;
  if ( !WorkItem )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_12;
    }
    v6 = 31;
    goto LABEL_11;
  }
  CalloutStack = KeAllocateCalloutStack(0LL);
  *(_QWORD *)(a1 + 18200) = CalloutStack;
  if ( CalloutStack )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x4000u);
    return v1;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v6 = 32;
LABEL_11:
    WPP_SF_s(
      *((_QWORD *)v5 + 3),
      v6,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      *(const char **)(a1 + 8));
  }
LABEL_12:
  v8 = *(_QWORD *)(a1 + 18200);
  if ( v8 )
    KeFreeCalloutStack(v8);
  v9 = *(struct _IO_WORKITEM **)(a1 + 18184);
  v1 = -1073741670;
  if ( v9 )
    IoFreeWorkItem(v9);
  return v1;
}
