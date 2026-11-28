/*
 * XREFs of ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400554D0
 * Callers:
 *     ReadGpPolicyDword @ 0x140056DFC (ReadGpPolicyDword.c)
 *     GetLockoutCounter @ 0x140064A30 (GetLockoutCounter.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(HKEY *a1)
{
  HKEY v2; // rcx
  LSTATUS result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = RegCloseKey(v2);
    *a1 = 0LL;
  }
  return result;
}
