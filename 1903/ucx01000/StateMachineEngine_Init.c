/*
 * XREFs of StateMachineEngine_Init @ 0x1C0018228
 * Callers:
 *     _UcxEndpointCreate @ 0x1C000DDA0 (_UcxEndpointCreate.c)
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C0013A58 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall StateMachineEngine_Init(
        __int64 a1,
        KSPIN_LOCK *a2,
        KSPIN_LOCK a3,
        KSPIN_LOCK a4,
        unsigned int a5,
        KSPIN_LOCK a6,
        KSPIN_LOCK a7,
        KSPIN_LOCK a8,
        char a9)
{
  _DEVICE_OBJECT *v13; // rax
  _DWORD *v14; // rax
  unsigned int v15; // ebx
  KSPIN_LOCK v16; // rdx
  void (__fastcall *v17)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64, int); // rax
  KSPIN_LOCK v18; // rdx
  int v20; // [rsp+20h] [rbp-18h]

  memset(a2 + 2, 0, 0x198uLL);
  *a2 = a3;
  a2[1] = a4;
  a2[4] = *(_QWORD *)(a6 + 8LL * a5);
  a2[2] = a6;
  KeInitializeSpinLock(a2 + 3);
  v13 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            *(_QWORD *)(a1 + 16));
  v14 = Controller_ForwardProgressWorkItemAllocate(a1, v13, 0);
  v15 = 0;
  if ( v14 )
  {
    a2[23] = (KSPIN_LOCK)v14;
    a2[50] = a7;
    a2[51] = a8;
    *((_BYTE *)a2 + 416) = a9;
    *((_DWORD *)a2 + *((unsigned __int8 *)a2 + 385) + 80) = -337641424;
    v16 = *a2;
    *((_BYTE *)a2 + 385) = (*((_BYTE *)a2 + 385) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64))a2[50])(0LL, v16, a2, 3957325872LL);
    v20 = *(_DWORD *)a2[4];
    HIDWORD(a2[*((unsigned __int8 *)a2 + 384) + 24]) = v20;
    LODWORD(a2[*((unsigned __int8 *)a2 + 384) + 24]) = -337641424;
    v17 = (void (__fastcall *)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64, int))a2[51];
    v18 = *a2;
    *((_BYTE *)a2 + 384) = (*((_BYTE *)a2 + 384) + 1) & 0xF;
    v17(0LL, v18, a2, 3957325872LL, v20);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v15;
}
