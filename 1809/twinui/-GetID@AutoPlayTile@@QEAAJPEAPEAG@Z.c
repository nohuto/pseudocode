/*
 * XREFs of ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x18015346C
 * Callers:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801568B4 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall AutoPlayTile::GetID(AutoPlayTile *this, char **a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  const char *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 48);
  result = 2147943568LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 48), a2);
  v4 = (const char *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, v5, v6, a2);
  }
  return result;
}
