/*
 * XREFs of USBPORT_GetSymbolicName @ 0x1C003F968
 * Callers:
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0035F90 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_IoctlGetHubName @ 0x1C00369CC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_UserGetRootHubName @ 0x1C0040E80 (USBPORT_UserGetRootHubName.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_GetSymbolicName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _WORD *v8; // r14
  unsigned __int16 v10; // ax
  unsigned int v11; // r15d
  PVOID PoolWithTag; // rax
  void *v13; // rbp
  _WORD *v14; // rdi
  __int16 v15; // ax

  v5 = 0;
  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD **)(v7 + 968);
  if ( !v8 )
    return 3221225473LL;
  v10 = *(_WORD *)(v7 + 960);
  if ( v10 && (v11 = v10, PoolWithTag = ExAllocatePoolWithTag(PagedPool, v10, 0x70627375u), (v13 = PoolWithTag) != 0LL) )
  {
    memset(PoolWithTag, 0, v11);
    if ( *v8 == 92 )
    {
      v14 = v8 + 1;
      v15 = v8[1];
      if ( v15 == 92 )
        goto LABEL_10;
      do
      {
        if ( !v15 )
          break;
        v15 = *++v14;
      }
      while ( *v14 != 92 );
      if ( *v14 == 92 )
LABEL_10:
        LODWORD(v14) = (_DWORD)v14 + 2;
      v6 = (_DWORD)v14 - *(_DWORD *)(v7 + 968);
    }
    memmove(
      v13,
      (const void *)(*(_QWORD *)(v7 + 968) + 2 * ((unsigned __int64)v6 >> 1)),
      *(unsigned __int16 *)(v7 + 960) - v6);
    RtlInitUnicodeString(a3, (PCWSTR)v13);
  }
  else
  {
    RtlInitUnicodeString(a3, 0LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
