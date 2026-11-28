/*
 * XREFs of sub_1804ACF14 @ 0x1804ACF14
 * Callers:
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804ACF14(__int64 a1, IUnknown *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPSTREAM ppStm; // [rsp+20h] [rbp-28h] BYREF

  v5 = CoMarshalInterThreadInterfaceInStream(&stru_180601CD0, a2, &ppStm);
  if ( v5 >= 0 )
  {
    v5 = sub_1804ADDFC(a1, 1026LL, ppStm, a3);
    if ( v5 < 0 )
      sub_1802306DC(&ppStm);
  }
  return (unsigned int)v5;
}
