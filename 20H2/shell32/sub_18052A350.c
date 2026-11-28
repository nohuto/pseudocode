/*
 * XREFs of sub_18052A350 @ 0x18052A350
 * Callers:
 *     sub_180139710 @ 0x180139710 (sub_180139710.c)
 *     sub_180139720 @ 0x180139720 (sub_180139720.c)
 *     sub_180139730 @ 0x180139730 (sub_180139730.c)
 *     sub_180139740 @ 0x180139740 (sub_180139740.c)
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 *     sub_18052B210 @ 0x18052B210 (sub_18052B210.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18052A350(volatile signed __int32 *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_1805DDA60, a2, a3);
  if ( result < 0 )
  {
    v7 = 0x11D2FD1F2FE352EALL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x11D2FD1F2FE352EALL )
      v7 = 0x3EEB8E4FC000F4B1LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      _InterlockedIncrement(a1 + 20);
      *a3 = (void *)a1;
      return 0;
    }
  }
  return result;
}
