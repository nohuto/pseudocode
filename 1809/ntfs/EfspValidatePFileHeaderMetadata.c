/*
 * XREFs of EfspValidatePFileHeaderMetadata @ 0x1C0256184
 * Callers:
 *     EfspValidatePFileHeaderLayout @ 0x1C00AF090 (EfspValidatePFileHeaderLayout.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderMetadata(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // ebx

  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 36);
  v4 = -1;
  v5 = v3 + v2;
  if ( v3 + v2 >= v2 )
    v4 = v3 + v2;
  v6 = v5 < v2 ? 0xC0000095 : 0;
  if ( v5 >= v2 )
  {
    if ( v4 > a2 || v3 < 0x20 )
    {
      v6 = -1073739509;
      EfspTraceLogAssert();
    }
  }
  else
  {
    EfspTraceLogAssert();
    return (unsigned int)-1073739509;
  }
  return v6;
}
