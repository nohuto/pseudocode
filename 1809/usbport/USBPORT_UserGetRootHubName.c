/*
 * XREFs of USBPORT_UserGetRootHubName @ 0x1C0040ED4
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x1C0040000 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C00096AC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000A314 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F9C4 (USBPORT_GetSymbolicName.c)
 */

void __fastcall USBPORT_UserGetRootHubName(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // r13
  __int64 v8; // rax
  _QWORD *v9; // r12
  unsigned int Length; // edi
  int SymbolicName; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = a2[2] - 22;
  v7 = v6;
  memset(a3, 0, v6);
  v8 = USBPORT_RefRootHubPdo(a1, 3u);
  v9 = (_QWORD *)v8;
  if ( v8 )
  {
    Length = 0;
    SymbolicName = USBPORT_GetSymbolicName(a1, v8, &UnicodeString);
    if ( SymbolicName >= 0 )
    {
      Length = UnicodeString.Length;
      if ( UnicodeString.Length > v6 )
        SymbolicName = -1073741789;
      else
        v6 = UnicodeString.Length;
      if ( v6 )
        memmove(a3 + 1, UnicodeString.Buffer, v6);
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
        *(_DWORD *)v13 = 1936618824;
        *(_QWORD *)(v13 + 8) = &UnicodeString;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 8) = SymbolicName;
      *(_QWORD *)(v15 + 24) = Length;
      *(_DWORD *)v15 = 1296975975;
      *(_QWORD *)(v15 + 16) = v7;
    }
    if ( SymbolicName < 0 )
    {
      v16 = 5;
      if ( SymbolicName == -1073741789 )
        v16 = 7;
      a2[1] = v16;
    }
    else
    {
      a2[1] = 0;
      *a3 = Length + 2;
    }
    a2[3] = Length + 22;
    USBPORT_DerefRootHubPdo(a1, v9, 3);
  }
}
