/*
 * XREFs of PciEarlyRestoreBus @ 0x1C0016AEC
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0016AEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0017088 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     PciEarlyRestoreBus @ 0x1C0016AEC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016D00 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016ED0 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C001A994 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreBus(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  char v8; // r12
  char v9; // r14
  _QWORD *v10; // rdi
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 i; // rbx
  __int64 result; // rax
  unsigned __int8 v15[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[272]; // [rsp+30h] [rbp-D0h] BYREF

  *(_WORD *)v15 = 0;
  v16 = 0LL;
  memset(v17, 0, 0x104uLL);
  v7 = *(_QWORD *)(a1 + 144);
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    v10 = *(_QWORD **)(v7 + 120);
    if ( v10 )
    {
      do
      {
        if ( v10[35] == *(_QWORD *)(a1 + 128) )
          break;
        v10 = (_QWORD *)v10[14];
      }
      while ( v10 );
      if ( v10 )
      {
        if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1400) & 4) != 0
          || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
          || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
        {
          v9 = 1;
        }
        else if ( !a3 && (a2 & 4) != 0 )
        {
          return 0LL;
        }
        if ( !*(_BYTE *)(a1 + 51)
          || (PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, *(unsigned __int8 *)(a1 + 51), 8u),
              (v16 & 0x300000000LL) == 0) )
        {
LABEL_19:
          if ( v9 || (PciReadDeviceConfig(a1, v15, 4u, 2u), (v15[0] & 3) != 0) )
          {
            if ( v8
              || a3
              || v9
              && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1432) + 8LL))(a1, v17) >= 0
              && (LOBYTE(v12) = *(_BYTE *)(a1 + 48), !(unsigned __int8)PciIsSameResource(v12, v17, a1 + 224)) )
            {
              PciEarlyRestoreExecuteRestore(a1);
            }
            for ( i = v10[19]; i; i = *(_QWORD *)(i + 152) )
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
          v11 = *(unsigned __int8 *)(a1 + 51) + 4;
          WORD2(v16) &= 0xFFFCu;
          v8 = 1;
          PciWriteDeviceConfig(a1, (unsigned __int8 *)&v16 + 4, v11, 2u);
          KeStallExecutionProcessor(0x2710u);
          goto LABEL_19;
        }
        return 0LL;
      }
    }
  }
  return 3221225473LL;
}
