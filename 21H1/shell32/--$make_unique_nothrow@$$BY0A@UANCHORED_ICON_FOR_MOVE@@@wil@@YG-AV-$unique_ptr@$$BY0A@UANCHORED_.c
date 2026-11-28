/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YG?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@I@Z @ 0x69C00DAC
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // ebx
  unsigned int *v5; // eax
  unsigned int *v6; // esi
  _DWORD *v7; // esi
  size_t v9; // [esp-4h] [ebp-14h]

  v3 = (24 * (unsigned __int64)a2) >> 32 != 0 ? -1 : 24 * a2;
  v4 = __CFADD__(v3, 4) ? -1 : v3 + 4;
  v5 = (unsigned int *)operator new[](v4);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v9) = v4;
    memset(v5, 0, v9);
    *v6 = a2;
    v7 = v6 + 1;
  }
  else
  {
    v7 = 0;
  }
  *a1 = v7;
  return a1;
}
