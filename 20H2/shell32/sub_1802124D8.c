/*
 * XREFs of sub_1802124D8 @ 0x1802124D8
 * Callers:
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 *     sub_180215434 @ 0x180215434 (sub_180215434.c)
 * Callees:
 *     sub_18002C16C @ 0x18002C16C (sub_18002C16C.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180215C1C @ 0x180215C1C (sub_180215C1C.c)
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 */

__int64 __fastcall sub_1802124D8(
        __int64 a1,
        PROPVARIANT *p_ppropvarDest,
        PROPVARIANT *a3,
        __int64 a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int *a11)
{
  int v11; // ebx
  bool v14; // zf
  int v15; // edi
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  HRESULT v19; // eax
  PROPVARIANT *p_pvar; // r9
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  *a11 = 0;
  if ( !a10 )
    sub_180215C1C(a1);
  v14 = p_ppropvarDest->vt == 8;
  v15 = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v14
    || p_ppropvarDest->vt == 31
    || (v16 = PropVariantChangeType(&ppropvarDest, p_ppropvarDest, 0, 0x1Fu),
        p_ppropvarDest = &ppropvarDest,
        v15 = v16,
        v16 >= 0) )
  {
    v17 = 0;
    if ( a6 && (a7 || !(unsigned int)sub_18007C2F8((__int64)propkey, (__int64)&rpkey)) )
    {
      if ( a8 && (*(int (__fastcall **)(__int64, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(a8, propkey, &v23) >= 0 )
      {
        v18 = v23;
      }
      else
      {
        v18 = PDFF_ALWAYSKB;
        v23 = 4;
      }
      v15 = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u);
      if ( (int)(v15 + 0x80000000) < 0 || v15 == -2147024774 )
      {
        v15 = sub_18007CB14(pwszText, (__int64)&pvar);
        if ( v15 >= 0 )
        {
          v17 = sub_180216DDC(p_ppropvarDest, &pvar, *(_DWORD *)(a1 + 72));
          PropVariantClear(&pvar);
        }
      }
    }
    if ( v15 >= 0 )
    {
      if ( v17 )
        goto LABEL_30;
      if ( !a6
        || (!a7 || !(unsigned int)sub_18007C2F8((__int64)propkey, (__int64)&rpkey))
        && (sub_18002C16C(propkey, 0x400u) & 0x400) != 0 )
      {
        v14 = a3->vt == 8;
        memset(&pvar, 0, sizeof(pvar));
        if ( !v14 && a3->vt != 31 )
        {
          v19 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
          p_pvar = &pvar;
          if ( v19 < 0 )
            p_pvar = a3;
          a3 = p_pvar;
        }
        v17 = sub_180216DDC(p_ppropvarDest, a3, *(_DWORD *)(a1 + 72));
        PropVariantClear(&pvar);
      }
      if ( v17 )
      {
LABEL_30:
        if ( a9 )
          goto LABEL_34;
      }
      else if ( !a9 )
      {
LABEL_34:
        *a11 = v11;
        goto LABEL_35;
      }
      v11 = 1;
      goto LABEL_34;
    }
  }
LABEL_35:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)v15;
}
