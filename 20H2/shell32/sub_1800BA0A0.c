/*
 * XREFs of sub_1800BA0A0 @ 0x1800BA0A0
 * Callers:
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 *     sub_1804EDCB4 @ 0x1804EDCB4 (sub_1804EDCB4.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 *     sub_1804EDEFC @ 0x1804EDEFC (sub_1804EDEFC.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BA0A0(__int64 a1)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // rcx

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8)) )
  {
    v2 = 1;
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  }
  else
  {
    v3 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  }
  LeaveCriticalSection(v3);
  return v2;
}
