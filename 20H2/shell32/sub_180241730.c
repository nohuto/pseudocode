/*
 * XREFs of sub_180241730 @ 0x180241730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E4D8 @ 0x18023E4D8 (sub_18023E4D8.c)
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 */

__int64 __fastcall sub_180241730(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  HRESULT v7; // eax
  int v9; // [rsp+30h] [rbp-858h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-850h] BYREF
  WCHAR pwszText[1024]; // [rsp+50h] [rbp-838h] BYREF

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 24, &propvar);
  if ( v6 >= 0 )
  {
    v7 = PSFormatForDisplay((const PROPERTYKEY *const)(a1 + 24), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( ((int)(v7 + 0x80000000) < 0 || v7 == -2147024774) && pwszText[0] )
    {
      v6 = sub_1802429D0(a1, pwszText, &propvar, &v9);
      if ( v6 >= 0 )
        *(_DWORD *)(a4 + 8) = v9;
    }
    else
    {
      v6 = sub_18023E4D8(a1, &propvar);
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
