/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C004EB4C
 * Callers:
 *     ExpressProcessNewPort @ 0x1C004E948 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0037450 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1)
{
  int v1; // eax
  int v2; // r8d
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v7; // rdx

  v1 = *(_DWORD *)a1;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 == 4 || v1 > 8 && v1 <= 10 )
  {
    v5 = *(_QWORD *)(v3 + 128);
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 136) + 24LL) || (v2 = ExpressProcessNewRootComplex(v5), v2 >= 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 128) + 136LL) + 24LL);
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 128) + 144LL) + 928LL);
    *(_QWORD *)(a1 + 32) = v7;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 16);
    switch ( *(_DWORD *)v7 )
    {
      case 4:
        *(_QWORD *)(a1 + 24) = v7;
        goto LABEL_8;
      case 5:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1336);
        return (unsigned int)v2;
      case 6:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1448);
LABEL_8:
        if ( *(_BYTE *)(v7 + 1376) )
          *(_QWORD *)(v3 + 192) = *(_QWORD *)(v7 + 1384) + 232LL;
        break;
    }
  }
  return (unsigned int)v2;
}
