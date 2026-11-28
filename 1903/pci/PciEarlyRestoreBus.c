/*
 * XREFs of PciEarlyRestoreBus @ 0x1C00132EC
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013868 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C0016E10 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreBus(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  char v8; // r15
  char v9; // bp
  _QWORD *v10; // rdi
  unsigned __int8 v11; // al
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 i; // rbx
  __int64 result; // rax
  _BYTE v16[8]; // [rsp+20h] [rbp-158h] BYREF
  __int64 v17; // [rsp+28h] [rbp-150h] BYREF
  _BYTE v18[272]; // [rsp+30h] [rbp-148h] BYREF

  v17 = 0LL;
  memset(v18, 0, 0x104uLL);
  v7 = *(_QWORD *)(a1 + 128);
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    v10 = *(_QWORD **)(v7 + 120);
    if ( v10 )
    {
      do
      {
        if ( v10[35] == *(_QWORD *)(a1 + 112) )
          break;
        v10 = (_QWORD *)v10[14];
      }
      while ( v10 );
      if ( v10 )
      {
        if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1384) & 4) != 0
          || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
          || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
        {
          v9 = 1;
        }
        else if ( !a3 && (a2 & 4) != 0 )
        {
          return 0LL;
        }
        v11 = *(_BYTE *)(a1 + 51);
        if ( !v11 || (PciReadDeviceConfig(a1, &v17, v11, 8u), (v17 & 0x300000000LL) == 0) )
        {
LABEL_19:
          if ( v9 || (PciReadDeviceConfig(a1, v16, 4u, 2u), (v16[0] & 3) != 0) )
          {
            if ( v8
              || a3
              || v9
              && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1416) + 8LL))(a1, v18) >= 0
              && (LOBYTE(v13) = *(_BYTE *)(a1 + 48), !(unsigned __int8)PciIsSameResource(v13, v18, a1 + 208)) )
            {
              PciEarlyRestoreExecuteRestore(a1);
            }
            for ( i = v10[19]; i; i = *(_QWORD *)(i + 136) )
            {
              LOBYTE(v6) = a3;
              if ( *(_BYTE *)(i + 48) )
                result = PciEarlyRestoreBus(i, a2, v6);
              else
                result = PciEarlyRestoreDevice(i, a2, v6);
              if ( (_DWORD)result )
                return result;
            }
          }
          return 0LL;
        }
        if ( v9 )
        {
          v12 = *(unsigned __int8 *)(a1 + 51) + 4;
          WORD2(v17) &= 0xFFFCu;
          v8 = 1;
          PciWriteDeviceConfig(a1, (__int64)&v17 + 4, v12, 2);
          KeStallExecutionProcessor(0x2710u);
          goto LABEL_19;
        }
        return 0LL;
      }
    }
  }
  return 3221225473LL;
}
