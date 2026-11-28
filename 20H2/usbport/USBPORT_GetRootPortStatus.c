/*
 * XREFs of USBPORT_GetRootPortStatus @ 0x1C003ECB0
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1C000CC90 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C001BD88 (USBPORT_Check_DCA_Enabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C0041180 (USBPORT_ValidateRootPortApi.c)
 */

char __fastcall USBPORT_GetRootPortStatus(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  unsigned __int16 v10; // dx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64, __int64 *); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v16 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1934643815;
    *(_QWORD *)(v8 + 24) = *a3;
  }
  LOBYTE(v9) = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( (_BYTE)v9 )
  {
    LOBYTE(v9) = USBPORT_Check_DCA_Enabled(a1);
    if ( (_BYTE)v9 )
    {
      LODWORD(v16) = 0;
      v10 = *a3;
      WORD2(v16) = *a3;
      v11 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int64 *))(*(_QWORD *)(v3 + 1096) + 464LL);
      if ( v11 )
      {
        v12 = v11(*(_QWORD *)(v3 + 1088), &GUID_USBPRIV_ROOTPORT_STATUS, 8LL, &v16);
        v10 = WORD2(v16);
      }
      else
      {
        v12 = 6;
      }
      if ( v12 == 6 )
        USBPORT_GetRootHubPortStatus(v3, v10, (int *)&v16);
      LOBYTE(v9) = v16;
      a3[1] = v16;
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v9 = _InterlockedDecrement((volatile signed __int32 *)(v13 + 24));
        v14 = *(_QWORD *)(v13 + 40) + 32LL * ((unsigned int)v9 & *(_DWORD *)(v13 + 32));
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_DWORD *)v14 = 1045451367;
      }
      *(_DWORD *)(a2 + 4) = 0;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 3;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 5;
  }
  return v9;
}
