/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801D4E90
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801D5300 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801D3B98 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D42C8 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801D6914 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     GetLocaleFromCondition @ 0x18021238C (GetLocaleFromCondition.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        const struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  enum tagCONDITION_OPERATION v9; // r14d
  enum tagCONDITION_OPERATION v10; // r13d
  struct ICondition *v11; // r15
  int v14; // eax
  int v15; // ebx
  enum tagCONDITION_OPERATION KeyboardLayout; // esi
  const struct _GUID *v17; // r8
  int v18; // eax
  int v19; // r13d
  int v20; // r12d
  enum tagCONDITION_OPERATION v21; // r15d
  int *v22; // rax
  enum tagCONDITION_OPERATION v24; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  void *v26; // [rsp+98h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-11h] BYREF

  v9 = a5;
  v10 = COP_IMPLICIT;
  v11 = a6;
  v24 = COP_IMPLICIT;
  if ( a5 == COP_APPLICATION_SPECIFIC )
  {
    v14 = IsConditionBitwiseOperation(a6, &v24, (enum BITSSET *)a3);
    v10 = v24;
    v15 = v14;
  }
  else
  {
    v15 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(v11, &a5) >= 0 )
    {
      KeyboardLayout = a5;
    }
    else
    {
      KeyboardLayout = *((_DWORD *)this + 24);
      if ( KeyboardLayout == COP_IMPLICIT )
      {
        KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
        *((_DWORD *)this + 24) = KeyboardLayout;
      }
    }
    ((void (__fastcall *)(struct ICondition *, LPVOID *))v11->lpVtbl->GetValueType)(v11, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( v9 == COP_IMPLICIT )
      {
LABEL_11:
        v15 = 1;
LABEL_34:
        CoTaskMemFree(pv);
        return (unsigned int)v15;
      }
      v18 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              &pvar,
              a4,
              v9,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((_QWORD *)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v10,
              pv,
              KeyboardLayout,
              a8,
              a9);
LABEL_16:
      v15 = v18;
      goto LABEL_34;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      if ( v9 == COP_IMPLICIT )
        goto LABEL_11;
      v18 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              a3,
              a4,
              v9,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((_QWORD *)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v10,
              pv,
              KeyboardLayout,
              a8,
              a9);
      goto LABEL_16;
    }
    v15 = CMultipleValues_CreateInstance(a3, a4, v17, &v26);
    if ( v15 < 0 )
      goto LABEL_34;
    v15 = (*(__int64 (__fastcall **)(void *, enum tagCONDITION_OPERATION *))(*(_QWORD *)v26 + 96LL))(v26, &a5);
    if ( v15 < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      goto LABEL_34;
    }
    v19 = a7;
    v20 = 0;
    v21 = COP_IMPLICIT;
    while ( 1 )
    {
      if ( v20 || v21 >= a5 )
        goto LABEL_33;
      v15 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v26 + 88LL))(
              v26,
              (unsigned int)v21,
              &pvar);
      if ( v15 >= 0 )
        break;
LABEL_32:
      ++v21;
      if ( v15 < 0 )
        goto LABEL_33;
    }
    if ( v9 )
    {
      v22 = 0LL;
      if ( v21 == COP_IMPLICIT )
        v22 = a9;
      v15 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              &pvar,
              a4,
              v9,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((_QWORD *)this + 4),
              v19,
              *((_QWORD *)this + 6),
              v24,
              pv,
              KeyboardLayout,
              a8,
              v22);
      if ( v15 < 0 )
        goto LABEL_31;
    }
    else
    {
      v15 = 1;
    }
    if ( *a8 )
    {
      if ( v19 )
      {
LABEL_30:
        v20 = 0;
LABEL_31:
        PropVariantClear(&pvar);
        goto LABEL_32;
      }
    }
    else if ( !v19 )
    {
      goto LABEL_30;
    }
    v20 = 1;
    goto LABEL_31;
  }
  return (unsigned int)v15;
}
