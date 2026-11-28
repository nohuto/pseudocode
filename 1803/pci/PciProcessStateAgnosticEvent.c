/*
 * XREFs of PciProcessStateAgnosticEvent @ 0x1C0019F08
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0019B1C (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0018920 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0018958 (PciCreateHotPlugAction.c)
 */

void __fastcall PciProcessStateAgnosticEvent(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  int v4; // r10d
  __int64 v8; // rbp
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // edx

  *a3 = 0LL;
  v4 = *(_DWORD *)(a2 + 16);
  *a4 = 1;
  v8 = 3LL;
  v9 = v4 - 2;
  if ( !v9 || (v10 = v9 - 3) == 0 || (v11 = v10 - 4) == 0 )
  {
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) < 0 )
      return;
    v19 = *a3;
    *(_DWORD *)(*a3 + 32) = 2;
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) != 0 )
    {
      PciAddCommandToAction(v19, 5, 0LL);
      v19 = *a3;
    }
    PciAddCommandToAction(v19, 1, 0LL);
    if ( *(_DWORD *)(a2 + 16) == 5 )
      v8 = 1LL;
    v16 = v8;
    goto LABEL_26;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 4;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        *a4 = 0;
        return;
      }
      if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
      {
        v14 = *a3;
        *(_DWORD *)(*a3 + 32) = 2;
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) != 0 )
        {
          PciAddCommandToAction(v14, 5, 0LL);
          v14 = *a3;
        }
        v15 = v14;
LABEL_12:
        PciAddCommandToAction(v15, 1, 0LL);
LABEL_26:
        PciAddCommandToAction(*a3, 9, v16);
        *(_DWORD *)(a1 + 8) = v20;
      }
    }
    else if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      v17 = *a3;
      *(_DWORD *)(v17 + 32) = 2;
      PciAddCommandToAction(v17, 5, 1LL);
      PciAddCommandToAction(*a3, 1, v18);
      PciAddCommandToAction(*a3, 2, 2LL);
      *(_DWORD *)(a1 + 8) = 7;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) > 1u
         && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 664LL) & 0x800) != 0 )
      PciAddCommandToAction(*a3, 5, 0LL);
    v15 = *a3;
    goto LABEL_12;
  }
}
