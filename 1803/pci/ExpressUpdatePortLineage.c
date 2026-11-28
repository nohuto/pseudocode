/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C0035F70
 * Callers:
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0033AB0 (ExpressProcessNewRootComplex.c)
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
    v5 = *(_QWORD *)(v3 + 80);
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 88) + 24LL) || (v2 = ExpressProcessNewRootComplex(v5), v2 >= 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 80) + 88LL) + 24LL);
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 80) + 96LL) + 672LL);
    *(_QWORD *)(a1 + 32) = v7;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 16);
    switch ( *(_DWORD *)v7 )
    {
      case 4:
        *(_QWORD *)(a1 + 24) = v7;
        goto LABEL_8;
      case 5:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1256);
        return (unsigned int)v2;
      case 6:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1360);
LABEL_8:
        if ( *(_BYTE *)(v7 + 1296) )
          *(_QWORD *)(v3 + 144) = *(_QWORD *)(v7 + 1304) + 232LL;
        break;
    }
  }
  return (unsigned int)v2;
}
