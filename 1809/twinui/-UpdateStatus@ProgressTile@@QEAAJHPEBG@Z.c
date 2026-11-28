/*
 * XREFs of ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x180388C70
 * Callers:
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180384BB0 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1803892A0 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 */

__int64 __fastcall ProgressTile::UpdateStatus(LPVOID *this, __int64 a2, const char *a3)
{
  int v3; // esi
  char *v5; // rdi
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v9 = 0LL;
  v5 = 0LL;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&a3[2 * v6] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v6, v8, &v9);
    v5 = v9;
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(this[51]);
    this[51] = v5;
    *((_DWORD *)this + 114) = v3;
    return ProgressTile::_SetInfo((ProgressTile *)this);
  }
  return result;
}
