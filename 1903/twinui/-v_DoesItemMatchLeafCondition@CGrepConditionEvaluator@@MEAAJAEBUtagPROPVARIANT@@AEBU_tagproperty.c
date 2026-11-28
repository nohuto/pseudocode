/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180320200
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x1800261A0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801677E0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x180313E24 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180319444 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18031BCA8 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031FDF0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x180320814 (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        const tagPROPVARIANT *propvarFilter,
        const _tagpropertykey *key,
        tagCONDITION_OPERATION operation,
        ICondition *pc,
        int fNegate,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int appended; // ebx
  const _tagpropertykey *v11; // rcx
  int *v12; // r8
  tagCONDITION_OPERATION v13; // r10d
  TRIBIT v14; // r12d
  const _tagpropertykey *v15; // rcx
  const _tagpropertykey *v16; // rcx
  const _tagpropertykey *v17; // rcx
  const PROPVARIANT *v18; // r9
  int v19; // r8d
  int (__fastcall *v20)(const CONDITIONBITSSETCACHE *, const CONDITIONBITSSETCACHE *, __int64); // r9
  CDSA<CONDITIONBITSSETCACHE> *pConditionBitsetCache; // rcx
  int v22; // eax
  BITSSET v23; // ecx
  int inserted; // eax
  const tagPROPVARIANT *v25; // r12
  unsigned int sfgaofRequired; // [rsp+48h] [rbp-41h] BYREF
  int fMatch; // [rsp+4Ch] [rbp-3Dh] BYREF
  tagCONDITION_OPERATION v30; // [rsp+50h] [rbp-39h]
  int *v31; // [rsp+58h] [rbp-31h]
  tagPROPVARIANT propvarValue; // [rsp+60h] [rbp-29h] BYREF
  CONDITIONBITSSETCACHE cachedBitset; // [rsp+78h] [rbp-11h] BYREF

  v30 = operation;
  v31 = pfCanApply;
  appended = 0;
  v14 = TRIBIT_TRUE;
  if ( ((unsigned int)operator==(key, &PKEY_Generic_String)
     || this->_psi
     && ((unsigned int)operator==(v11, &PKEY_FullText)
      || (unsigned int)operator==(v15, &PKEY_ForceFullText)
      || (unsigned int)operator==(v16, &PKEY_Search_Contents)))
    && !this->_fEvalDeferredCondition )
  {
    if ( this->_fShouldSearchGrepFullText
      || ((unsigned int)operator==(key, &PKEY_ForceFullText) || (unsigned int)operator==(v17, &PKEY_Search_Contents))
      && this->_fGrepFullTextAllowedButTurnedOff )
    {
      this->_fBindToFilter = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                   &this->_dpaDeferredFullTextConditions,
                   pc,
                   v12);
      if ( appended < 0 )
      {
LABEL_15:
        *ptb = TRIBIT_UNDEFINED;
        SetEvalStateEx(pc, L"ES", TRIBIT_UNDEFINED);
        v13 = v30;
        goto LABEL_16;
      }
      pc->AddRef(pc);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                 &this->_dpaDeferredConditions,
                 pc,
                 v12);
    if ( appended >= 0 )
    {
      pc->AddRef(pc);
      appended = SetEvalStateEx(pc, L"Negate", (TRIBIT)(2 - (fNegate != 0)));
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !this->_psi )
    goto LABEL_38;
  if ( v13 != COP_APPLICATION_SPECIFIC )
    goto LABEL_38;
  if ( !(unsigned int)operator==(key, &PKEY_SFGAOFlags) )
    goto LABEL_38;
  appended = PropVariantToUInt32(v18, &sfgaofRequired);
  if ( appended < 0 )
    goto LABEL_38;
  pConditionBitsetCache = this->_pConditionBitsetCache;
  if ( !pConditionBitsetCache )
  {
    if ( !sfgaofRequired || ((sfgaofRequired - 1LL) & sfgaofRequired) != 0 )
      goto LABEL_38;
    if ( this->_psi->GetAttributes(this->_psi, sfgaofRequired, &sfgaofRequired) )
    {
      if ( !fNegate )
LABEL_36:
        v14 = TRIBIT_FALSE;
    }
    else if ( fNegate )
    {
      goto LABEL_36;
    }
    *ptb = v14;
    return (unsigned int)appended;
  }
  *((_DWORD *)&cachedBitset.operation + 1) = 0;
  cachedBitset.operation = BITSSET_EMPTY;
  cachedBitset.key = (__int64)pc;
  v22 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(pConditionBitsetCache, &cachedBitset, v19, v20);
  if ( v22 == -1 )
  {
    appended = IsConditionBitwiseOperation(pc, COP_APPLICATION_SPECIFIC, &cachedBitset.operation);
    if ( appended < 0 )
    {
LABEL_38:
      v25 = propvarFilter;
      goto LABEL_39;
    }
    inserted = DSA_InsertItem(this->_pConditionBitsetCache->m_hdsa, 0x7FFFFFFF, &cachedBitset);
    v23 = cachedBitset.operation;
    appended = inserted;
  }
  else
  {
    v23 = *((_DWORD *)g_pfn_DSA_GetItemPtr(this->_pConditionBitsetCache->m_hdsa, v22) + 2);
    cachedBitset.operation = v23;
  }
  if ( appended < 0 || v23 == BITSSET_EMPTY )
    goto LABEL_38;
  v25 = propvarFilter;
  appended = this->_psi->GetAttributes(this->_psi, sfgaofRequired, (unsigned int *)&fMatch);
  if ( appended >= 0 )
  {
    propvarValue.vt = 19;
    propvarValue.decVal.Lo32 = fMatch;
    appended = BitwiseCompareValues(propvarFilter, &propvarValue, cachedBitset.operation, fNegate, &fMatch);
    if ( appended >= 0 )
    {
      *ptb = 2 - (fMatch != 0);
      return (unsigned int)appended;
    }
  }
LABEL_39:
  if ( !(unsigned int)operator==(key, &PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v25, key, v30, pc, fNegate, ptb, v31);
    if ( appended >= 0 && this->_fEvalDeferredCondition && *ptb == TRIBIT_FALSE && v25->vt != 11 )
      *ptb = TRIBIT_UNDEFINED;
  }
  return (unsigned int)appended;
}
