/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C015C454
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C017E2B0 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0187D60 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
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

  v1 = a1[134];
  v2 = 0;
  if ( v1 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 112LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 40LL),
             a1);
  }
  else
  {
    v4 = 1;
    if ( v1 == 1 )
    {
      v5 = a1[135];
      v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v7 = (_DWORD)v6 + v5 == 0;
      v8 = v6 + v5;
      a1[136] = v8;
      if ( v7 )
        a1[136] = 1;
      else
        v4 = v8;
      IppTimerUpdateNextExpirationTick(v6, v4);
    }
  }
  return v2;
}
