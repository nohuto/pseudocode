/*
 * XREFs of USBPORT_GetInterfaceHandle @ 0x1C003F1A0
 * Callers:
 *     USBPORT_SelectInterface @ 0x1C003F450 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetInterfaceHandle(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx

  v3 = a2 + 16;
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 != a2 + 16 )
  {
    while ( v5 && v5 != v3 )
    {
      v10 = v5 - 8;
      USBPORT_AssertSig(v5 - 8, *(_DWORD *)(v5 - 8), 0x48786649u);
      if ( *(_BYTE *)(v10 + 30) == a3 )
      {
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v12 = *(_QWORD *)(v11 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
          *(_QWORD *)(v12 + 16) = 0LL;
          *(_QWORD *)(v12 + 24) = 0LL;
          *(_DWORD *)v12 = 828925543;
          *(_QWORD *)(v12 + 8) = v10;
        }
        return v10;
      }
      v5 = *(_QWORD *)(v10 + 8);
    }
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 845702759;
  }
  return 0LL;
}
