/*
 * XREFs of EfspValidatePFileHeaderLicense @ 0x1C0260FC8
 * Callers:
 *     EfspGetSetPFileInfo @ 0x1C0260878 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLicense(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  unsigned int v4; // ebx

  v2 = *(_DWORD *)(a1 + 12);
  v3 = v2 + *(_DWORD *)(a1 + 16);
  if ( v3 < v2 )
  {
    EfspTraceLogAssert();
    return (unsigned int)-1073739509;
  }
  else
  {
    v4 = 0;
    if ( v3 > a2 )
    {
      v4 = -1073739509;
      EfspTraceLogAssert();
    }
  }
  return v4;
}
