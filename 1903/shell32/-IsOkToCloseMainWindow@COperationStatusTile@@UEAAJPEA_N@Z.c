/*
 * XREFs of ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1802D44E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1802D4540 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsOkToCloseMainWindow(COperationStatusTile *this, bool *a2)
{
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  if ( *((_BYTE *)this + 514) || (int)COperationStatusTile::IsVisible(this, &v5) >= 0 && v5 || **((_QWORD **)this + 63) )
    *a2 = 0;
  return 0LL;
}
