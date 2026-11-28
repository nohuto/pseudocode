/*
 * XREFs of ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x180048E04
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AF040 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CVersionPropertyStore::_VerQueryValue(
        CVersionPropertyStore *this,
        const unsigned __int16 *a2,
        int a3,
        void **a4,
        unsigned int *puLen)
{
  const void *v6; // rcx
  unsigned int v7; // ebx

  v6 = (const void *)*((_QWORD *)this + 5);
  v7 = -2147467259;
  if ( v6 )
  {
    if ( a3 )
      v6 = (const void *)*((_QWORD *)this + 6);
    if ( VerQueryValueW(v6, a2, a4, puLen) )
      return 0;
  }
  return v7;
}
