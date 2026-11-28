/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C00BA98C
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00BAA40 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00BBA50 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v5; // r9d
  int v6; // edx
  unsigned __int64 v7; // rcx
  bool v8; // zf
  unsigned int v9; // edx

  v1 = a1[134];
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
    v5 = 1;
    if ( v1 == 1 )
    {
      v6 = a1[135];
      v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v8 = (_DWORD)v7 + v6 == 0;
      v9 = v7 + v6;
      a1[136] = v9;
      if ( v8 )
        a1[136] = 1;
      else
        v5 = v9;
      IppTimerUpdateNextExpirationTick(v7, v5);
    }
  }
  return v2;
}
