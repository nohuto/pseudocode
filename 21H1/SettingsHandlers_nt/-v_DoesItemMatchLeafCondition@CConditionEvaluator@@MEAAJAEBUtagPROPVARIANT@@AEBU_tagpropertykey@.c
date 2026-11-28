/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801D1AD0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801D3BF0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801D1660 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     SetEvalStateEx @ 0x1801D21F8 (SetEvalStateEx.c)
 *     GetEvalStateEx @ 0x1801D2398 (GetEvalStateEx.c)
 *     DPA_InsertPtr @ 0x1801DB1F0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *p,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  DWORD pid; // ecx
  int v12; // ebx
  int v13; // edi
  __int64 v14; // rcx
  int v15; // r15d
  unsigned int i; // edi
  int v17; // eax
  __int64 v18; // r8
  __int64 ulVal; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v23; // eax
  int v24; // [rsp+50h] [rbp-49h] BYREF
  int v25; // [rsp+54h] [rbp-45h] BYREF
  enum tagCONDITION_OPERATION v26; // [rsp+58h] [rbp-41h]
  unsigned int v27; // [rsp+5Ch] [rbp-3Dh] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT propkey; // [rsp+80h] [rbp-19h] BYREF

  v26 = a4;
  pid = a3->pid;
  v12 = 0;
  if ( (pid != 6
     || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_FullText.fmtid.Data1
     || *(_QWORD *)a3->fmtid.Data4 != *(_QWORD *)PKEY_FullText.fmtid.Data4)
    && (pid != 5
     || *(_QWORD *)&a3->fmtid.Data1 != PKEY_ForceFullText
     || *(_QWORD *)a3->fmtid.Data4 != 0xA3F7E012718CD6AEuLL)
    && (pid != 12
     || *(_QWORD *)&a3->fmtid.Data1 != PKEY_Generic_String
     || *(_QWORD *)a3->fmtid.Data4 != 0x229B831ACD2A3782LL) )
  {
    if ( pid == 25
      && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1
      && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4
      && a2->vt == 19
      && (ulVal = a2->ulVal, (_DWORD)ulVal)
      && (v20 = *((_QWORD *)this + 5)) != 0 )
    {
      memset(&propkey, 0, sizeof(propkey));
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v20 + 48LL))(v20, ulVal, &v25);
      if ( v12 < 0 )
        return (unsigned int)v12;
      propkey.vt = 19;
      propkey.lVal = v25;
    }
    else
    {
      v12 = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &propkey);
      if ( v12 < 0 )
        return (unsigned int)v12;
      if ( !propkey.vt )
      {
        *(_DWORD *)a7 = 0;
        v23 = SetEvalStateEx(p, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v23 >= 0 )
        {
          v12 = SetEvalStateEx(p, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( v12 >= 0 )
          {
            v12 = -2147024882;
            if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, p) != -1 )
            {
              v12 = 0;
              ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_43;
      }
    }
    v12 = CConditionEvaluator::_EvaluateProperty(this, a2, &propkey, a3, v26, p, a6, &v25, a8);
    v21 = 2 - (unsigned int)(v25 != 0);
    *(_DWORD *)a7 = v21;
    SetEvalStateEx(p, L"ES", v21);
LABEL_43:
    PropVariantClear(&propkey);
    return (unsigned int)v12;
  }
  v13 = 2;
  v24 = 2;
  if ( *((_DWORD *)this + 17) )
  {
    GetEvalStateEx(p, L"FTSearched", &v24);
    v13 = v24;
  }
  else
  {
    v12 = SetEvalStateEx(p, L"FTSearched", 2LL);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v12 = SetEvalStateEx(p, L"ES", 0LL);
  }
  if ( v12 >= 0 && v13 != 1 )
  {
    v14 = *((_QWORD *)this + 1);
    v15 = 0;
    v24 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v27);
    for ( i = 0; v12 >= 0 && i < v27 && !v15; ++i )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
              *((_QWORD *)this + 1),
              i,
              &propkey);
      if ( v12 >= 0
        && PSGetPropertyDescription(
             (const PROPERTYKEY *const)&propkey,
             &GUID_078f91bd_29a2_440f_924e_46a291524520,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v25) >= 0 && (v25 & 1) != 0 )
        {
          v12 = PSGetCanonicalValue(*((_QWORD *)this + 1), &propkey, &pvar);
          if ( v12 >= 0 )
          {
            v17 = CConditionEvaluator::_EvaluateProperty(
                    this,
                    a2,
                    &pvar,
                    (const struct _tagpropertykey *)&propkey,
                    v26,
                    p,
                    0,
                    &v24,
                    0LL);
            v15 = v24;
            v12 = v17;
            if ( v17 < 0 )
            {
              if ( v17 != -2147024882 )
                v12 = 0;
            }
            else if ( v24 )
            {
              v18 = (unsigned int)(a6 != 0) + 1;
              *(_DWORD *)a7 = v18;
              SetEvalStateEx(p, L"ES", v18);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    SetEvalStateEx(p, L"FTSearched", 1LL);
  }
  return (unsigned int)v12;
}
