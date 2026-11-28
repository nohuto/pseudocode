/*
 * XREFs of sub_18050D440 @ 0x18050D440
 * Callers:
 *     sub_18050D4D0 @ 0x18050D4D0 (sub_18050D4D0.c)
 *     sub_18050D5F0 @ 0x18050D5F0 (sub_18050D5F0.c)
 *     sub_18050D6F0 @ 0x18050D6F0 (sub_18050D6F0.c)
 *     sub_18050D720 @ 0x18050D720 (sub_18050D720.c)
 *     sub_18050D7C0 @ 0x18050D7C0 (sub_18050D7C0.c)
 *     sub_18050D830 @ 0x18050D830 (sub_18050D830.c)
 *     sub_18050D860 @ 0x18050D860 (sub_18050D860.c)
 *     sub_18050D9A0 @ 0x18050D9A0 (sub_18050D9A0.c)
 *     sub_18050DA00 @ 0x18050DA00 (sub_18050DA00.c)
 *     sub_18050DA30 @ 0x18050DA30 (sub_18050DA30.c)
 *     sub_18050DB10 @ 0x18050DB10 (sub_18050DB10.c)
 *     sub_18050DBB0 @ 0x18050DBB0 (sub_18050DBB0.c)
 *     sub_18050DC20 @ 0x18050DC20 (sub_18050DC20.c)
 *     sub_18050DCF0 @ 0x18050DCF0 (sub_18050DCF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18050D440(__int64 a1, VARIANTARG *a2)
{
  HRESULT result; // eax
  VARTYPE vt; // dx

  result = 0;
  vt = a2->vt;
  if ( vt == 16396 )
  {
    while ( result >= 0 )
    {
      result = VariantCopy(a2, a2->pvarVal);
      vt = a2->vt;
      if ( a2->vt != 16396 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( vt == 3
      && a2->lVal >= 0
      && a2->lVal < (signed int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1) + 1) )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
