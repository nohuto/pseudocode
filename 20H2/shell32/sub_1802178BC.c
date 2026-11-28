/*
 * XREFs of sub_1802178BC @ 0x1802178BC
 * Callers:
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021784C @ 0x18021784C (sub_18021784C.c)
 */

__int64 __fastcall sub_1802178BC(PROPVARIANT *propvar2, PROPVARIANT *propvar1, int a3, int a4, int *a5)
{
  unsigned int v6; // ebx
  PROPVARIANT *v9; // rdi
  VARTYPE vt; // cx
  HRESULT v11; // eax
  PROPVARIANT *p_ppropvarDest; // r8
  int v13; // eax
  PROPVARIANT ppropvarDest; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  v9 = propvar1;
  *a5 = 0;
  vt = propvar1->vt;
  if ( propvar2->vt == propvar1->vt || propvar2->vt && vt )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    if ( propvar2->vt != vt && propvar2->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&ppropvarDest, propvar1, 0, propvar2->vt) < 0 )
      {
        v11 = PropVariantChangeType(&ppropvarDest, propvar2, 0, v9->vt);
        p_ppropvarDest = &ppropvarDest;
        if ( v11 < 0 )
          p_ppropvarDest = propvar2;
        propvar2 = p_ppropvarDest;
      }
      else
      {
        v9 = &ppropvarDest;
      }
    }
    v13 = PropVariantCompareEx(v9, propvar2, PVCU_DEFAULT, 0);
    v6 = sub_18021784C(v13, a3, a4, a5);
    PropVariantClear(&ppropvarDest);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != 1 )
        return v6;
      goto LABEL_8;
    }
    if ( a3 == 2 )
LABEL_8:
      *a5 = 1;
  }
  return v6;
}
