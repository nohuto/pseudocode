/*
 * XREFs of sub_1804D25F4 @ 0x1804D25F4
 * Callers:
 *     sub_1804CD2F8 @ 0x1804CD2F8 (sub_1804CD2F8.c)
 *     sub_1804D285C @ 0x1804D285C (sub_1804D285C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804D2534 @ 0x1804D2534 (sub_1804D2534.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804D25F4(VARIANTARG *pvarSrc, LPSTREAM pStm)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  int v6; // esi
  IPersistStream *v7; // rax
  __int64 (__fastcall ***llVal)(_QWORD, void *, LPPERSISTSTREAM *); // rcx
  int v9; // ebx
  HRESULT v10; // eax
  VARIANTARG pvargDest; // [rsp+30h] [rbp-30h] BYREF
  LPPERSISTSTREAM pPStm; // [rsp+48h] [rbp-18h] BYREF

  if ( !pStm )
    return 2147942487LL;
  result = ((__int64 (__fastcall *)(LPSTREAM, VARIANTARG *, __int64))pStm->lpVtbl->Write)(pStm, pvarSrc, 2LL);
  if ( (int)result >= 0 )
  {
    v5 = 4;
    if ( pvarSrc->vt > 0xDu )
    {
      if ( pvarSrc->vt < 0x10u )
        goto LABEL_13;
      if ( pvarSrc->vt <= 0x11u )
      {
        v5 = 1;
        return ((__int64 (__fastcall *)(LPSTREAM, ULONG *, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                 pStm,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
      switch ( pvarSrc->vt )
      {
        case 0x12u:
          goto LABEL_33;
        case 0x13u:
          return ((__int64 (__fastcall *)(LPSTREAM, ULONG *, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                   pStm,
                   &pvarSrc->decVal.Lo32,
                   v5,
                   0LL);
        case 0x14u:
          goto LABEL_17;
      }
      if ( pvarSrc->vt > 0x15u && pvarSrc->vt <= 0x17u )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                 pStm,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
    }
    else
    {
      if ( pvarSrc->vt == 13 )
      {
LABEL_18:
        pPStm = 0LL;
        llVal = (__int64 (__fastcall ***)(_QWORD, void *, LPPERSISTSTREAM *))pvarSrc->llVal;
        if ( !llVal )
          goto LABEL_22;
        v9 = (**llVal)(llVal, &unk_180601B30, &pPStm);
        if ( v9 < 0 )
        {
LABEL_24:
          sub_1800E2310((__int64 *)&pPStm);
          return (unsigned int)v9;
        }
        if ( pPStm )
          v10 = OleSaveToStream(pPStm, pStm);
        else
LABEL_22:
          v10 = WriteClassStm(pStm, &stru_180602260);
        v9 = v10;
        goto LABEL_24;
      }
      if ( pvarSrc->vt == 2 )
      {
LABEL_33:
        v5 = 2;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                 pStm,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
      if ( pvarSrc->vt > 2u )
      {
        if ( pvarSrc->vt <= 4u )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                   pStm,
                   &pvarSrc->decVal.Lo32,
                   v5,
                   0LL);
        if ( pvarSrc->vt > 7u )
        {
          if ( pvarSrc->vt != 9 )
          {
            if ( pvarSrc->vt != 10 )
            {
              if ( pvarSrc->vt != 11 )
                goto LABEL_13;
              goto LABEL_33;
            }
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                     pStm,
                     &pvarSrc->decVal.Lo32,
                     v5,
                     0LL);
          }
          goto LABEL_18;
        }
LABEL_17:
        v5 = 8;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))pStm->lpVtbl->Write)(
                 pStm,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
    }
LABEL_13:
    memset(&pvargDest, 0, sizeof(pvargDest));
    pvargDest.vt = 0;
    if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
    {
      v7 = (IPersistStream *)pvarSrc->llVal;
    }
    else
    {
      v6 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
      if ( v6 < 0 )
      {
LABEL_38:
        if ( pvargDest.vt == 4095 )
          pvargDest.vt = 8;
        VariantClear(&pvargDest);
        SysFreeString(0LL);
        return (unsigned int)v6;
      }
      v7 = (IPersistStream *)pvargDest.llVal;
    }
    pPStm = v7;
    v6 = sub_1804D2534((BSTR *)&pPStm, (__int64)pStm);
    goto LABEL_38;
  }
  return result;
}
