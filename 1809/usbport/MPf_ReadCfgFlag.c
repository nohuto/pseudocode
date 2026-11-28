/*
 * XREFs of MPf_ReadCfgFlag @ 0x1C0020FB8
 * Callers:
 *     ReadUsb2CfgFlag @ 0x1C0020DA0 (ReadUsb2CfgFlag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_ReadCfgFlag(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  unsigned int (__fastcall *v3)(_QWORD, _QWORD); // r8

  v1 = *(_QWORD *)(a1 + 1096);
  v2 = 0;
  if ( *(_DWORD *)(v1 + 32) >= 0x12Cu )
  {
    v3 = *(unsigned int (__fastcall **)(_QWORD, _QWORD))(v1 + 704);
    if ( v3 )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 && (*(_DWORD *)(a1 + 1320) & 0x10) != 0 )
        return v3(*(_QWORD *)(a1 + 1088), 0LL);
    }
  }
  return v2;
}
