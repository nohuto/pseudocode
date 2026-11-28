/*
 * XREFs of sub_1C00180B0 @ 0x1C00180B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002294 @ 0x1C0002294 (sub_1C0002294.c)
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 *     sub_1C00185DC @ 0x1C00185DC (sub_1C00185DC.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 */

__int64 __fastcall sub_1C00180B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a3 + 408) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      sub_1C00185DC(a3, v3, 1LL);
      sub_1C0018EF8(a3, 2LL);
      if ( *(char *)(a3 + 728) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 280), BusRelations);
      }
      v7 = *(_QWORD *)(a3 + 144);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 928);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 1744) )
            sub_1C0002294(a3);
        }
      }
    }
    else
    {
      sub_1C0018EF8(a3, 3LL);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x80uLL);
        sub_1C0005FD4(a3, 1);
      }
    }
  }
  return 3221225494LL;
}
