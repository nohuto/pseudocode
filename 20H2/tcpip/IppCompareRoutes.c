/*
 * XREFs of IppCompareRoutes @ 0x1C0156CC0
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0003E90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01568C0 (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1C01590F0 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  unsigned int v10; // ebx
  int v11; // edi
  char IsRouteDead; // si
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned __int16 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v19; // [rsp+78h] [rbp+10h] BYREF

  v10 = 0;
  v17 = 0LL;
  v11 = 0;
  v18 = 0LL;
  v19 = 0;
  v16 = 0;
  if ( a2 > a5 )
  {
    v10 = 1;
LABEL_5:
    v11 = 1;
    goto LABEL_23;
  }
  if ( a2 < a5 )
  {
    v10 = -1;
    goto LABEL_5;
  }
  PtGetKey(a1, &v17, &v19);
  PtGetKey(a4, &v18, &v16);
  if ( v19 > v16 )
  {
    v10 = 1;
LABEL_10:
    v11 = 2;
    goto LABEL_23;
  }
  if ( v19 < v16 )
  {
    v10 = -1;
    goto LABEL_10;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead != (unsigned __int8)IppIsRouteDead(a4) )
  {
    v11 = 6;
    v10 = IsRouteDead != 0 ? -1 : 1;
    goto LABEL_23;
  }
  v13 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 416LL);
  v14 = *(_DWORD *)(a4 + 108) + *(_DWORD *)(*(_QWORD *)(a4 + 48) + 416LL);
  if ( v13 < v14 )
  {
    v10 = 1;
LABEL_17:
    v11 = 3;
    goto LABEL_23;
  }
  if ( v13 > v14 )
  {
    v10 = -1;
    goto LABEL_17;
  }
  if ( a3 <= a6 )
  {
    if ( a3 >= a6 )
      goto LABEL_23;
    v10 = -1;
  }
  else
  {
    v10 = 1;
  }
  v11 = 4;
LABEL_23:
  if ( a7 )
    *a7 = v11;
  return v10;
}
