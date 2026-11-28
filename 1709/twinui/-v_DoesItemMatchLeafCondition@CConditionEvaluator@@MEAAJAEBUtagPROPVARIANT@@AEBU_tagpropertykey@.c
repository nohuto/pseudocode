/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180353CF0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801B3D1C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180342194 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180351E38 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x1803544BC (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1803546A4 (SetEvalStateEx.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        const tagPROPVARIANT *propvarFilter,
        const _tagpropertykey *key,
        tagCONDITION_OPERATION operation,
        ICondition *pc,
        int fNegate,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int appended; // ebx
  const _tagpropertykey *v12; // rcx
  int v13; // r9d
  const _tagpropertykey *v14; // rcx
  const _tagpropertykey *v15; // rcx
  __int16 v16; // r9
  __int64 Lo32; // rdx
  IShellItem *psi; // rcx
  TRIBIT v19; // r8d
  int v20; // eax
  int *v21; // r8
  int v22; // esi
  IPropertyStore *pps; // rcx
  int v24; // r15d
  unsigned int i; // esi
  int v26; // eax
  TRIBIT v27; // r8d
  int fMatch; // [rsp+50h] [rbp-49h] BYREF
  tagCONDITION_OPERATION v30; // [rsp+54h] [rbp-45h]
  unsigned int cProps; // [rsp+58h] [rbp-41h] BYREF
  PROPDESC_SEARCHINFO_FLAGS searchInfoFlags; // [rsp+5Ch] [rbp-3Dh] BYREF
  IPropertyDescriptionSearchInfo *pdsi; // [rsp+60h] [rbp-39h] BYREF
  tagPROPVARIANT propvarValue; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT keyEnum; // [rsp+80h] [rbp-19h] OVERLAPPED BYREF

  v30 = operation;
  appended = 0;
  if ( (unsigned int)operator==(key, &PKEY_FullText)
    || (unsigned int)operator==(v12, &PKEY_ForceFullText)
    || (unsigned int)operator==(v14, &PKEY_Generic_String) )
  {
    v22 = 2;
    fMatch = 2;
    if ( this->_fEvalDeferredCondition == v13 )
    {
      appended = SetEvalStateEx(pc, L"FTSearched", TRIBIT_FALSE);
      if ( appended < 0 )
        return (unsigned int)appended;
      appended = SetEvalStateEx(pc, L"ES", TRIBIT_UNDEFINED);
    }
    else
    {
      GetEvalStateEx(pc, L"FTSearched", (TRIBIT *)&fMatch);
      v22 = fMatch;
    }
    if ( appended >= 0 && v22 != 1 )
    {
      pps = this->_pps;
      v24 = 0;
      fMatch = 0;
      appended = pps->GetCount(pps, &cProps);
      for ( i = 0; appended >= 0 && i < cProps && !v24; ++i )
      {
        appended = this->_pps->GetAt(this->_pps, i, (_tagpropertykey *)&keyEnum);
        if ( appended >= 0
          && PSGetPropertyDescription(
               (const PROPERTYKEY *const)&keyEnum,
               &GUID_078f91bd_29a2_440f_924e_46a291524520,
               (void **)&pdsi) >= 0 )
        {
          if ( pdsi->GetSearchInfoFlags(pdsi, &searchInfoFlags) >= 0 && (searchInfoFlags & 1) != 0 )
          {
            appended = PSGetCanonicalValue(this->_pps, &keyEnum, &propvarValue);
            if ( appended >= 0 )
            {
              v26 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      propvarFilter,
                      &propvarValue,
                      (const _tagpropertykey *)&keyEnum,
                      v30,
                      pc,
                      0,
                      &fMatch,
                      0LL);
              v24 = fMatch;
              appended = v26;
              if ( v26 < 0 )
              {
                if ( v26 != -2147024882 )
                  appended = 0;
              }
              else if ( fMatch )
              {
                v27 = (fNegate != 0) + 1;
                *ptb = v27;
                SetEvalStateEx(pc, L"ES", v27);
              }
              PropVariantClear(&propvarValue);
            }
          }
          pdsi->Release(pdsi);
        }
      }
      SetEvalStateEx(pc, L"FTSearched", TRIBIT_TRUE);
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v15, &PKEY_SFGAOFlags)
      || propvarFilter->vt != v16 + 19
      || (Lo32 = propvarFilter->decVal.Lo32, !(_DWORD)Lo32)
      || (psi = this->_psi) == 0LL )
    {
      appended = PSGetCanonicalValue(this->_pps, key, &keyEnum);
      if ( appended < 0 )
        return (unsigned int)appended;
      if ( !keyEnum.vt )
      {
        *ptb = TRIBIT_UNDEFINED;
        v20 = SetEvalStateEx(pc, L"ES", TRIBIT_UNDEFINED);
        if ( !this->_fEvalDeferredCondition && v20 >= 0 )
        {
          appended = SetEvalStateEx(pc, L"Negate", (TRIBIT)(2 - (fNegate != 0)));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                         &this->_dpaDeferredConditions,
                         pc,
                         v21);
            if ( appended >= 0 )
            {
              pc->AddRef(pc);
              this->_fHasDeferredConditions = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      appended = CConditionEvaluator::_EvaluateProperty(
                   this,
                   propvarFilter,
                   &keyEnum,
                   key,
                   v30,
                   pc,
                   fNegate,
                   &fMatch,
                   pfCanApply);
      v19 = 2 - (fMatch != 0);
      *ptb = v19;
      SetEvalStateEx(pc, L"ES", v19);
LABEL_11:
      PropVariantClear(&keyEnum);
      return (unsigned int)appended;
    }
    memset(&keyEnum, 0, sizeof(keyEnum));
    appended = psi->GetAttributes(psi, Lo32, (unsigned int *)&fMatch);
    if ( appended >= 0 )
    {
      keyEnum.vt = 19;
      keyEnum.decVal.Lo32 = fMatch;
      goto LABEL_10;
    }
  }
  return (unsigned int)appended;
}
