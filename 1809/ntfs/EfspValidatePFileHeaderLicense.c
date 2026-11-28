/*
 * XREFs of EfspValidatePFileHeaderLicense @ 0x1C0256118
 * Callers:
 *     EfspValidatePFileHeaderLayout @ 0x1C00AF090 (EfspValidatePFileHeaderLayout.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLicense(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ebx

  v2 = *(_DWORD *)(a1 + 12);
  v3 = -1;
  v4 = v2 + *(_DWORD *)(a1 + 16);
  if ( v4 >= v2 )
    v3 = v4;
  v5 = v4 < v2 ? 0xC0000095 : 0;
  if ( v4 >= v2 )
  {
    if ( v3 > a2 )
    {
      v5 = -1073739509;
      EfspTraceLogAssert();
    }
  }
  else
  {
    EfspTraceLogAssert();
    return (unsigned int)-1073739509;
  }
  return v5;
}
