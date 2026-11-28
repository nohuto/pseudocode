/*
 * XREFs of IppCompareRoutes @ 0x1C0092354
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0069C80 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0093A60 (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1C0092478 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  unsigned int v7; // ebx
  int v8; // edi
  char IsRouteDead; // si
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int16 v18; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  if ( a5 < a2 )
  {
    v7 = 1;
LABEL_11:
    v8 = 1;
    goto LABEL_7;
  }
  if ( a5 > a2 )
  {
    v7 = -1;
    goto LABEL_11;
  }
  PtGetKey(a1, &v16, &a5);
  PtGetKey(a4, v17, &v18);
  if ( v18 < (unsigned __int16)a5 )
  {
    v7 = 1;
    goto LABEL_6;
  }
  if ( v18 > (unsigned __int16)a5 )
  {
    v7 = -1;
LABEL_6:
    v8 = 2;
    goto LABEL_7;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead != (unsigned __int8)IppIsRouteDead(a4) )
  {
    v8 = 6;
    v7 = IsRouteDead != 0 ? -1 : 1;
    goto LABEL_7;
  }
  v14 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 408LL);
  v15 = *(_DWORD *)(a4 + 108) + *(_DWORD *)(*(_QWORD *)(a4 + 48) + 408LL);
  if ( v15 > v14 )
  {
    v7 = 1;
    goto LABEL_23;
  }
  if ( v15 < v14 )
  {
    v7 = -1;
LABEL_23:
    v8 = 3;
    goto LABEL_7;
  }
  if ( a6 < a3 )
  {
    v7 = 1;
  }
  else
  {
    if ( a6 <= a3 )
      goto LABEL_7;
    v7 = -1;
  }
  v8 = 4;
LABEL_7:
  if ( a7 )
    *a7 = v8;
  return v7;
}
