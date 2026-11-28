/*
 * XREFs of USBPORT_UserGetRootHubName @ 0x1C0040E80
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003FFA4 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C00402E8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F968 (USBPORT_GetSymbolicName.c)
 */

void __fastcall USBPORT_UserGetRootHubName(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int *v4; // rcx
  unsigned int v7; // ebp
  __int64 v8; // r13
  __int64 v9; // rax
  _QWORD *v10; // r12
  unsigned int Length; // edi
  int SymbolicName; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(int **)(a1 + 64);
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  v7 = a2[2] - 22;
  v8 = v7;
  memset(a3, 0, v7);
  v9 = USBPORT_RefRootHubPdo(a1, 3u);
  v10 = (_QWORD *)v9;
  if ( v9 )
  {
    Length = 0;
    SymbolicName = USBPORT_GetSymbolicName(a1, v9, &UnicodeString);
    if ( SymbolicName >= 0 )
    {
      Length = UnicodeString.Length;
      if ( UnicodeString.Length > v7 )
        SymbolicName = -1073741789;
      else
        v7 = UnicodeString.Length;
      if ( v7 )
        memmove(a3 + 1, UnicodeString.Buffer, v7);
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_DWORD *)v14 = 1936618824;
        *(_QWORD *)(v14 + 8) = &UnicodeString;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v16 + 8) = SymbolicName;
      *(_QWORD *)(v16 + 24) = Length;
      *(_DWORD *)v16 = 1296975975;
      *(_QWORD *)(v16 + 16) = v8;
    }
    if ( SymbolicName < 0 )
    {
      v17 = 5;
      if ( SymbolicName == -1073741789 )
        v17 = 7;
      a2[1] = v17;
    }
    else
    {
      a2[1] = 0;
      *a3 = Length + 2;
    }
    a2[3] = Length + 22;
    USBPORT_DerefRootHubPdo(a1, v10, 3);
  }
}
