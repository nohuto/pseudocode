/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C016633C
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C018E370 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C01979F0 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // r9d
  int v5; // edx
  unsigned __int64 v6; // rcx
  bool v7; // zf
  unsigned int v8; // edx

  v1 = a1[136];
  v2 = 0;
  if ( v1 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 96LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 40LL),
             a1);
  }
  else
  {
    v4 = 1;
    if ( v1 == 1 )
    {
      v5 = a1[137];
      v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v7 = (_DWORD)v6 + v5 == 0;
      v8 = v6 + v5;
      a1[138] = v8;
      if ( v7 )
        a1[138] = 1;
      else
        v4 = v8;
      IppTimerUpdateNextExpirationTick(v6, v4);
    }
  }
  return v2;
}
