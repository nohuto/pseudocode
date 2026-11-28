/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C00B31A8
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00B3250 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00B4290 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v7; // r8d
  int v8; // edx
  unsigned __int64 v9; // rcx
  bool v10; // zf
  unsigned int v11; // edx

  v3 = a1[134];
  v4 = 0;
  if ( v3 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, __int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 96LL))(
             a1,
             0LL,
             a3,
             a1);
  }
  else
  {
    v7 = 1;
    if ( v3 == 1 )
    {
      v8 = a1[135];
      v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v10 = (_DWORD)v9 + v8 == 0;
      v11 = v9 + v8;
      a1[136] = v11;
      if ( v10 )
        a1[136] = 1;
      else
        v7 = v11;
      IppTimerUpdateNextExpirationTick(v9, v7);
    }
  }
  return v4;
}
