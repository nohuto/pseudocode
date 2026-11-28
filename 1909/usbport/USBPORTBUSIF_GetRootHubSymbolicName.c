/*
 * XREFs of USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0035F90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F968 (USBPORT_GetSymbolicName.c)
 */

__int64 __fastcall USBPORTBUSIF_GetRootHubSymbolicName(ULONG_PTR a1, _WORD *a2, unsigned int a3, unsigned int *a4)
{
  ULONG_PTR v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rax
  _QWORD *v11; // r15
  unsigned int v12; // ebx
  unsigned int SymbolicName; // eax
  unsigned int Length; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(_QWORD *)(v8 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v9 + 64), **(_DWORD **)(v9 + 64), 0x4F444648u);
  v10 = USBPORT_RefRootHubPdo(v9, 1u);
  v11 = (_QWORD *)v10;
  if ( v10 )
  {
    SymbolicName = USBPORT_GetSymbolicName(v9, v10, &UnicodeString);
    Length = UnicodeString.Length;
    v12 = SymbolicName;
    if ( a3 < UnicodeString.Length )
    {
      if ( a3 >= 2 )
        *a2 = 0;
    }
    else
    {
      memmove(a2, UnicodeString.Buffer, UnicodeString.Length);
    }
    *a4 = Length;
    RtlFreeUnicodeString(&UnicodeString);
    USBPORT_DerefRootHubPdo(v9, v11, 1);
  }
  else
  {
    v12 = -1073741811;
  }
  if ( a3 < *a4 )
    return (unsigned int)-2147483643;
  return v12;
}
