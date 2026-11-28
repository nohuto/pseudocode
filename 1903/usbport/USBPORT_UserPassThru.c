/*
 * XREFs of USBPORT_UserPassThru @ 0x1C004101C
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C00402E8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_UserPassThru(__int64 a1, _DWORD *a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64, __int64); // rax
  int v11; // eax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)v7 <= 0x10000 )
  {
    if ( (unsigned int)(v7 + 36) <= a2[2] )
    {
      a2[3] = v7 + 40;
      v10 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(v3 + 1096) + 464LL);
      if ( v10 )
        v11 = v10(*(_QWORD *)(v3 + 1088), a3, v7, a3 + 20);
      else
        v11 = 6;
      a2[1] = v11 != 0 ? 6 : 0;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_DWORD *)v9 = 1634562900;
        *(_QWORD *)(v9 + 8) = (unsigned int)(v7 + 36);
        *(_QWORD *)(v9 + 24) = (unsigned int)a2[2];
      }
      a2[1] = 7;
    }
  }
  else
  {
    a2[1] = 5;
  }
}
