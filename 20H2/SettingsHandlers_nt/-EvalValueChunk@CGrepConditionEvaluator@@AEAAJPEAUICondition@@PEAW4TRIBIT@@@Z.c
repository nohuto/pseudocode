/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801D78C4
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D7BC4 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801D3C60 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D4DC8 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     SetEvalStateEx @ 0x1801D5A28 (SetEvalStateEx.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801D6914 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     GetLocaleFromCondition @ 0x18021238C (GetLocaleFromCondition.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // ebx
  DWORD pid; // eax
  GUID v8; // xmm0
  _QWORD *v9; // rsi
  int v10; // eax
  __int64 v11; // r8
  bool v12; // sf
  unsigned int KeyboardLayout; // ecx
  unsigned int v15; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v16; // [rsp+84h] [rbp-7Ch] BYREF
  PROPVARIANT v17; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v19; // [rsp+B8h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v21; // [rsp+E8h] [rbp-18h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v21, &v16, &v19);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      v8 = (GUID)*((_OWORD *)this + 8);
      pid = *((_DWORD *)this + 38);
      ppropkey.pid = pid;
      ppropkey.fmtid = v8;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
      pid = ppropkey.pid;
    }
    if ( v21.pid == pid
      && *(_QWORD *)&v21.fmtid.Data1 == *(_QWORD *)&ppropkey.fmtid.Data1
      && *(_QWORD *)v21.fmtid.Data4 == *(_QWORD *)ppropkey.fmtid.Data4 )
    {
      v9 = (_QWORD *)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200,
                                   *(_QWORD *)&v21.fmtid.Data1);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_40;
      if ( (int)PSGetCanonicalValue(*((_QWORD *)this + 1), &ppropkey, &v17) >= 0 && v17.vt )
      {
        v10 = PropVariantConcatenateAsVector(*v9, &v17, &pvar);
        DoesItemMatchCondition = v10;
        if ( v10 < 0 )
        {
          if ( v10 == -2147024809 )
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       *v9);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v17);
      }
      else
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 48LL))(
                                   *((_QWORD *)this + 1),
                                   &ppropkey,
                                   *v9);
      }
      v12 = DoesItemMatchCondition < 0;
      goto LABEL_38;
    }
    if ( (v21.pid != 6
       || *(_QWORD *)&v21.fmtid.Data1 != *(_QWORD *)&PKEY_FullText.fmtid.Data1
       || *(_QWORD *)v21.fmtid.Data4 != *(_QWORD *)PKEY_FullText.fmtid.Data4)
      && (v21.pid != 5
       || *(_QWORD *)&v21.fmtid.Data1 != PKEY_ForceFullText
       || *(_QWORD *)v21.fmtid.Data4 != 0xA3F7E012718CD6AEuLL) )
    {
      goto LABEL_40;
    }
    if ( !*((_QWORD *)this + 25) )
      DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 13) + 48LL))(
                                 *((_QWORD *)this + 13),
                                 (char *)this + 200,
                                 *(_QWORD *)&v21.fmtid.Data1);
    if ( DoesItemMatchCondition < 0 )
      goto LABEL_40;
    if ( (int)GetLocaleFromCondition(a2, &v15) >= 0 )
    {
      KeyboardLayout = v15;
    }
    else
    {
      KeyboardLayout = *((_DWORD *)this + 24);
      if ( !KeyboardLayout )
      {
        KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
        *((_DWORD *)this + 24) = KeyboardLayout;
      }
    }
    v15 = 0;
    if ( v16 )
    {
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 (LCID *)this,
                                 &v19,
                                 *((PROPVARIANT **)this + 25),
                                 &v21,
                                 v16,
                                 *((_DWORD *)this + 6),
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 KeyboardLayout,
                                 (int *)&v15,
                                 0LL);
      if ( DoesItemMatchCondition >= 0 && v15 )
      {
        DoesItemMatchCondition = SetEvalStateEx(a2, (__int64)L"ES", 1);
        v12 = DoesItemMatchCondition < 0;
LABEL_38:
        if ( !v12 )
          DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, a3, v11);
      }
    }
    else
    {
      DoesItemMatchCondition = 1;
    }
LABEL_40:
    PropVariantClear(&v19);
  }
  return (unsigned int)DoesItemMatchCondition;
}
