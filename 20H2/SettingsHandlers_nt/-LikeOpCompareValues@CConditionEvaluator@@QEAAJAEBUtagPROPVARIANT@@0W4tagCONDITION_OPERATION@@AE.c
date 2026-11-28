/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801D6020
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801D6914 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801D6BE0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180134D8C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801D5CF0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        LCID *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        const struct _tagpropertykey *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        LCID a10,
        int *a11)
{
  LCID KeyboardLayout; // r14d
  int v12; // ebx
  struct tagPROPVARIANT *v15; // rax
  bool v16; // zf
  HRESULT v17; // edi
  int v18; // r15d
  PROPDESC_FORMAT_FLAGS v19; // r8d
  int inited; // eax
  PROPVARIANT *v21; // r13
  HRESULT v22; // eax
  PROPVARIANT *p_pvar; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  enum tagCONDITION_OPERATION v27; // [rsp+40h] [rbp-C0h]
  CConditionEvaluator *v28; // [rsp+48h] [rbp-B8h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+68h] [rbp-98h]
  PROPVARIANT ppropvarDest; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszText[1024]; // [rsp+90h] [rbp-70h] BYREF

  KeyboardLayout = a10;
  v12 = 0;
  v28 = (CConditionEvaluator *)this;
  v15 = a2;
  v27 = a4;
  ppv = a2;
  v30 = a11;
  *a11 = 0;
  if ( !a10 )
  {
    KeyboardLayout = this[24];
    if ( !KeyboardLayout )
    {
      KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
      v15 = (struct tagPROPVARIANT *)ppv;
      this[24] = KeyboardLayout;
    }
  }
  v16 = v15->vt == 8;
  v17 = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v16
    || v15->vt == 31
    || (v17 = PropVariantChangeType(&ppropvarDest, v15, 0, 0x1Fu), ppv = &ppropvarDest, v17 >= 0) )
  {
    if ( (v18 = 0, !a6)
      || !a7
      && propkey->pid == 10
      && *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
      && *(_QWORD *)propkey->fmtid.Data4 == *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4
      || (!a8
       || (*(int (__fastcall **)(struct IPropertyInfoProvider *, const struct _tagpropertykey *, int *))(*(_QWORD *)a8 + 24LL))(
            a8,
            propkey,
            &v25) < 0
        ? (v19 = PDFF_ALWAYSKB, v25 = 4)
        : (v19 = v25),
          (v17 = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u), (int)(v17 + 0x80000000) >= 0)
       && v17 != -2147024774) )
    {
      v21 = (PROPVARIANT *)ppv;
    }
    else
    {
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      v21 = (PROPVARIANT *)ppv;
      v17 = inited;
      if ( inited >= 0 )
      {
        v18 = _LikeOpCompareValuesWorker((PROPVARIANT *)ppv, &pvar, v27, KeyboardLayout, *((_DWORD *)v28 + 18));
        PropVariantClear(&pvar);
      }
    }
    if ( v17 >= 0 )
    {
      if ( v18 )
        goto LABEL_38;
      if ( !a6 )
        goto LABEL_31;
      if ( !a7
        || propkey->pid != 10
        || *(_QWORD *)&propkey->fmtid.Data1 != *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1
        || *(_QWORD *)propkey->fmtid.Data4 != *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 )
      {
        v25 = 0;
        if ( PSGetPropertyDescription(propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1024LL, &v25);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( (v25 & 0x400) != 0 )
        {
LABEL_31:
          v16 = a3->vt == 8;
          memset(&pvar, 0, sizeof(pvar));
          if ( !v16 && a3->vt != 31 )
          {
            v22 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
            p_pvar = &pvar;
            if ( v22 < 0 )
              p_pvar = a3;
            a3 = p_pvar;
          }
          v18 = _LikeOpCompareValuesWorker(v21, a3, v27, KeyboardLayout, *((_DWORD *)v28 + 18));
          PropVariantClear(&pvar);
        }
      }
      if ( v18 )
      {
LABEL_38:
        if ( a9 )
          goto LABEL_42;
      }
      else if ( !a9 )
      {
LABEL_42:
        *v30 = v12;
        goto LABEL_43;
      }
      v12 = 1;
      goto LABEL_42;
    }
  }
LABEL_43:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)v17;
}
