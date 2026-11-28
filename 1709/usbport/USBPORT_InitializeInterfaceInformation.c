/*
 * XREFs of USBPORT_InitializeInterfaceInformation @ 0x1C001C39C
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001B9E0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C003F450 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C001C450 (USBPORT_InternalParseConfigurationDescriptor.c)
 */

__int64 __fastcall USBPORT_InitializeInterfaceInformation(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int16 *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // edx
  char *v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  char v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(a3) = *((_BYTE *)a2 + 3);
  v4 = a2;
  LOBYTE(a2) = *((_BYTE *)a2 + 2);
  v5 = USBPORT_InternalParseConfigurationDescriptor(v3, a2, a3, &v14);
  LOWORD(v6) = 24;
  if ( v5 )
  {
    v7 = *(unsigned __int8 *)(v5 + 4);
    v8 = *v4;
    v6 = 24 * (v7 + 1);
    v9 = v8 < v6 ? 0xC0003000 : 0;
    if ( v8 >= v6 )
    {
      *((_DWORD *)v4 + 1) = 0;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = v7;
      if ( v7 )
      {
        v10 = (char *)v4 + 27;
        v11 = v7;
        do
        {
          v12 = *(_DWORD *)(v10 + 17);
          *(_WORD *)(v10 - 1) = 0;
          *(_DWORD *)(v10 + 1) = 0;
          if ( (v12 & 0xFFFFFFC0) != 0 )
            v9 = -1073721344;
          *(_QWORD *)(v10 + 5) = 0LL;
          if ( (v12 & 1) == 0 )
            *(_WORD *)(v10 - 3) = 0;
          v10 += 24;
          --v11;
        }
        while ( v11 );
      }
    }
  }
  else
  {
    v9 = -1073725440;
  }
  *v4 = v6;
  return v9;
}
