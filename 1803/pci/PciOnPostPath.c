/*
 * XREFs of PciOnPostPath @ 0x1C0036200
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     PciBridgeOnVGAPath @ 0x1C000369C (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciOnPostPath(__int64 a1)
{
  signed __int64 v2; // rbx
  _BYTE *v3; // rdi
  _BYTE *v4; // rdx
  unsigned int i; // r8d
  char v6; // al
  char v7; // al
  __int16 v9; // ax
  signed __int64 SystemInformation[4]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v11[272]; // [rsp+40h] [rbp-128h] BYREF

  if ( (*(_DWORD *)(a1 + 1328) & 0x4000000) != 0 )
    return 1;
  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v2 = SystemInformation[0];
    v3 = v11;
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1352) + 8LL))(a1, v11) < 0 )
      v3 = (_BYTE *)(a1 + 160);
    v4 = v3 + 4;
    for ( i = 0; i < 0xD; ++i )
    {
      v6 = *(v4 - 4);
      if ( v6 == 3
        || v6 == 7 && ((v9 = *((_WORD *)v4 - 1), (v9 & 0x200) != 0) || (v9 & 0x400) != 0 || (v9 & 0x800) != 0) )
      {
        if ( *(_QWORD *)v4 <= v2 && v2 <= *(_QWORD *)v4 + *((unsigned int *)v4 + 2) )
          return 1;
      }
      v4 += 20;
    }
  }
  v7 = *(_BYTE *)(a1 + 37);
  if ( v7 == 6 )
    return PciBridgeOnVGAPath(a1);
  if ( v7 )
  {
    if ( v7 == 3 && !*(_BYTE *)(a1 + 38) )
      return 1;
  }
  else if ( *(_BYTE *)(a1 + 38) == 1 )
  {
    return 1;
  }
  return 0;
}
