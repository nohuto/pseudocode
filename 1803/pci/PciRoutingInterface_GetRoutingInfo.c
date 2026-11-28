/*
 * XREFs of PciRoutingInterface_GetRoutingInfo @ 0x1C0045570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRoutingInterface_GetRoutingInfo(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        __int64 a11)
{
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r11
  char v19; // al

  if ( a9 )
    *a9 = 0;
  v11 = PciLegacyDeviceHead;
  if ( PciLegacyDeviceHead )
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)(v11 + 8);
      if ( v18 == a1 )
        break;
      if ( *(_DWORD *)(v11 + 16) == *a2 && *(_DWORD *)(v11 + 20) == *a3 )
      {
        if ( v18 )
          goto LABEL_4;
        *(_QWORD *)(v11 + 8) = a1;
        break;
      }
      v11 = *(_QWORD *)v11;
      if ( !v11 )
        goto LABEL_4;
    }
    if ( a2 )
      *a2 = *(_DWORD *)(v11 + 16);
    if ( a3 )
      *a3 = *(_DWORD *)(v11 + 20);
    if ( a4 )
      *a4 = *(_BYTE *)(v11 + 24);
    if ( a5 )
      *a5 = *(_BYTE *)(v11 + 25);
    if ( a6 )
      *a6 = *(_BYTE *)(v11 + 26);
    if ( a7 )
      *a7 = *(_BYTE *)(v11 + 27);
    if ( a8 )
      *a8 = *(_QWORD *)(v11 + 32);
    return 0LL;
  }
  else
  {
LABEL_4:
    if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(a1 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine
      && (v12 = *(_QWORD *)(a1 + 64)) != 0
      && *(_DWORD *)v12 == 1147757392 )
    {
      if ( a2 )
        *a2 = *(_DWORD *)(v12 + 24);
      if ( a3 )
        *a3 = *(_DWORD *)(v12 + 28);
      if ( a4 )
        *a4 = *(_BYTE *)(v12 + 1020);
      if ( a5 )
        *a5 = *(_BYTE *)(v12 + 45);
      if ( a6 )
        *a6 = *(_BYTE *)(v12 + 37);
      if ( a7 )
        *a7 = *(_BYTE *)(v12 + 38);
      if ( a8 )
        *a8 = *(_QWORD *)(*(_QWORD *)(v12 + 80) + 232LL);
      if ( a10 )
      {
        v14 = *(_QWORD *)(v12 + 136);
        if ( v14 )
          *a10 = (*(_DWORD *)(v14 + 48) >> 3) & 3;
        else
          *a10 = 0;
      }
      if ( !a11 )
        return 0LL;
      v15 = *(_QWORD *)(v12 + 80);
      v16 = *(_QWORD *)(v15 + 96);
      if ( v16 )
      {
        if ( (*(_DWORD *)(v16 + 664) & 0x8000) == 0 )
        {
          do
            v15 = *(_QWORD *)(v15 + 56);
          while ( (*(_DWORD *)(*(_QWORD *)(v15 + 96) + 664LL) & 0x8000) == 0 );
        }
        v17 = *(_DWORD *)(v15 + 240);
      }
      else
      {
        v17 = 3;
      }
      *(_QWORD *)a11 = 0LL;
      *(_DWORD *)(a11 + 8) = 0;
      *(_DWORD *)(a11 + 4) = (unsigned __int16)(*(_DWORD *)(v12 + 24) >> 8);
      if ( v17 != 3 )
      {
        if ( v17 )
        {
          *(_DWORD *)a11 = 2;
          *(_BYTE *)(a11 + 8) = *(_BYTE *)(v15 + 244);
          *(_BYTE *)(a11 + 9) = *(_BYTE *)(v15 + 248);
        }
        else
        {
          *(_DWORD *)a11 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v15 + 96) + 664LL) & 0x10000) != 0 )
          {
            *(_BYTE *)(a11 + 8) = *(_BYTE *)(v15 + 244);
            v19 = 0;
            *(_BYTE *)(a11 + 9) = 0;
          }
          else
          {
            *(_BYTE *)(a11 + 8) = *(_BYTE *)(*(_QWORD *)(v15 + 56) + 244LL);
            *(_BYTE *)(a11 + 9) = *(_BYTE *)(*(_QWORD *)(v15 + 96) + 8LL) & 0x1F;
            v19 = (*(_DWORD *)(*(_QWORD *)(v15 + 96) + 8LL) >> 5) & 7;
          }
          *(_BYTE *)(a11 + 10) = v19;
        }
        return 0LL;
      }
      *(_DWORD *)a11 = 0;
      *(_BYTE *)(a11 + 8) = *(_BYTE *)(v12 + 24);
      *(_BYTE *)(a11 + 9) = *(_BYTE *)(v12 + 28) & 0x1F;
      *(_BYTE *)(a11 + 10) = (*(_DWORD *)(v12 + 28) >> 5) & 7;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
