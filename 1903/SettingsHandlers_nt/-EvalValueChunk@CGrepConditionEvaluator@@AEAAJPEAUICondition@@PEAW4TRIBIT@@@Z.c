/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7010
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E6CB0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801E5768 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E6F20 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801E72CC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801EA9E0 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1801EC068 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     SetEvalStateEx @ 0x1801EE9C8 (SetEvalStateEx.c)
 *     GetLocaleFromCondition @ 0x18021C2C8 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // ebx
  GUID v7; // xmm0
  _QWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  bool v11; // sf
  unsigned int v12; // eax
  __int64 v13; // r8
  int v15; // [rsp+28h] [rbp-D8h]
  unsigned int v16; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v17; // [rsp+84h] [rbp-7Ch] BYREF
  PROPVARIANT v18; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v20; // [rsp+B8h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v22; // [rsp+E8h] [rbp-18h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v22, &v17, &v20);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      v7 = (GUID)*((_OWORD *)this + 8);
      ppropkey.pid = *((_DWORD *)this + 38);
      ppropkey.fmtid = v7;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
    }
    if ( (unsigned int)operator==((__int64)&v22, (__int64)&ppropkey) )
    {
      v8 = (_QWORD *)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      if ( (int)PSGetCanonicalValue(*((_QWORD *)this + 1), &ppropkey, &v18) >= 0 && v18.vt )
      {
        v9 = PropVariantConcatenateAsVector(*v8, &v18, &pvar);
        DoesItemMatchCondition = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024809 )
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       *v8);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v18);
      }
      else
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 48LL))(
                                   *((_QWORD *)this + 1),
                                   &ppropkey,
                                   *v8);
      }
      v11 = DoesItemMatchCondition < 0;
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)&v22, (__int64)&PKEY_FullText)
        && !(unsigned int)operator==((__int64)&v22, (__int64)&PKEY_ForceFullText) )
      {
        goto LABEL_31;
      }
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      v12 = (int)GetLocaleFromCondition(a2, &v16) >= 0 ? v16 : CConditionEvaluator::_GetInputLocale(this);
      v13 = *((_QWORD *)this + 25);
      v15 = *((_DWORD *)this + 6);
      v16 = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v20,
                                 v13,
                                 &v22,
                                 v17,
                                 v15,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 v12,
                                 &v16,
                                 0LL);
      if ( DoesItemMatchCondition < 0 || !v16 )
        goto LABEL_31;
      DoesItemMatchCondition = SetEvalStateEx(a2, L"ES", 1LL);
      v11 = DoesItemMatchCondition < 0;
    }
    if ( !v11 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, a3, v10);
LABEL_31:
    PropVariantClear(&v20);
  }
  return (unsigned int)DoesItemMatchCondition;
}
