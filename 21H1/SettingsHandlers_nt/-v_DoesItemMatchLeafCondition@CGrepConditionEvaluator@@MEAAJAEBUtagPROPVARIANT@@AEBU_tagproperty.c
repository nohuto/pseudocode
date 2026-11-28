/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801D3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801D0368 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801D1AD0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x1801D21F8 (SetEvalStateEx.c)
 *     DPA_InsertPtr @ 0x1801DB1F0 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1801DB550 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1801DB630 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *p,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  struct ICondition *v8; // r14
  enum TRIBIT *v10; // r15
  int DoesItemMatchLeafCondition; // ebx
  DWORD pid; // ecx
  enum tagCONDITION_OPERATION v13; // r11d
  __int64 v15; // r8
  const struct tagPROPVARIANT *v16; // r12
  int v17; // r13d
  __int64 v18; // rdx
  struct _DPA *v19; // rcx
  enum BITSSET *v20; // r8
  HDSA *v21; // r12
  int v22; // r15d
  int v23; // r14d
  struct ICondition **ItemPtr; // rax
  int inserted; // eax
  enum tagCONDITION_OPERATION v26; // ecx
  BOOL v27; // edx
  PVOID v28; // rax
  int v29; // eax
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  const struct tagPROPVARIANT *v32; // [rsp+48h] [rbp-41h]
  enum tagCONDITION_OPERATION v33; // [rsp+50h] [rbp-39h]
  enum TRIBIT *v34; // [rsp+58h] [rbp-31h]
  struct ICondition *v35; // [rsp+60h] [rbp-29h] BYREF
  int *v36; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+70h] [rbp-19h] BYREF
  enum tagCONDITION_OPERATION v38[2]; // [rsp+78h] [rbp-11h] BYREF

  v8 = p;
  v10 = a7;
  DoesItemMatchLeafCondition = 0;
  pid = a3->pid;
  v13 = a4;
  v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
  v16 = a2;
  v33 = a4;
  v17 = 1;
  v32 = a2;
  v18 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
  v35 = p;
  v34 = a7;
  v36 = a8;
  if ( (pid == 12
     && *(_QWORD *)&a3->fmtid.Data1 == PKEY_Generic_String
     && *(_QWORD *)a3->fmtid.Data4 == 0x229B831ACD2A3782LL
     || *((_QWORD *)this + 5)
     && (pid == 6
      && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FullText.fmtid.Data1
      && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_FullText.fmtid.Data4
      || pid == 5
      && *(_QWORD *)&a3->fmtid.Data1 == PKEY_ForceFullText
      && *(_QWORD *)a3->fmtid.Data4 == 0xA3F7E012718CD6AEuLL
      || pid == 19
      && *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1
      && *(_QWORD *)a3->fmtid.Data4 == *(_QWORD *)PKEY_Search_Contents.fmtid.Data4))
    && !*((_DWORD *)this + 17) )
  {
    if ( !*((_DWORD *)this + 48)
      && ((pid != 5
        || *(_QWORD *)&a3->fmtid.Data1 != PKEY_ForceFullText
        || *(_QWORD *)a3->fmtid.Data4 != 0xA3F7E012718CD6AEuLL)
       && (pid != 19
        || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1
        || *(_QWORD *)a3->fmtid.Data4 != *(_QWORD *)PKEY_Search_Contents.fmtid.Data4)
       || !*((_DWORD *)this + 49)) )
    {
      goto LABEL_26;
    }
    v19 = (struct _DPA *)*((_QWORD *)this + 11);
    *((_DWORD *)this + 15) = 1;
    DoesItemMatchLeafCondition = -2147024882;
    if ( DPA_InsertPtr(v19, 0x7FFFFFFF, p) != -1 )
    {
      DoesItemMatchLeafCondition = 0;
      ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
    }
    if ( DoesItemMatchLeafCondition >= 0 )
    {
LABEL_26:
      DoesItemMatchLeafCondition = -2147024882;
      if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, p) != -1 )
      {
        ((void (__fastcall *)(struct ICondition *))p->lpVtbl->AddRef)(p);
        DoesItemMatchLeafCondition = SetEvalStateEx(p, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
      }
    }
    *(_DWORD *)a7 = 0;
    SetEvalStateEx(p, (__int64)L"ES", 0);
    v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
    v18 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
    v13 = v33;
  }
  if ( !*((_QWORD *)this + 5)
    || v13 != COP_APPLICATION_SPECIFIC
    || a3->pid != 25
    || *(_QWORD *)&a3->fmtid.Data1 != *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1
    || *(_QWORD *)a3->fmtid.Data4 != *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4 )
  {
    goto LABEL_69;
  }
  DoesItemMatchLeafCondition = PropVariantToUInt32(v16, &pulRet);
  if ( DoesItemMatchLeafCondition < 0 )
  {
LABEL_68:
    v15 = *(_QWORD *)PKEY_Search_Contents.fmtid.Data4;
    v18 = *(_QWORD *)&PKEY_Search_Contents.fmtid.Data1;
LABEL_69:
    if ( a3->pid != 19 || *(_QWORD *)&a3->fmtid.Data1 != v18 || *(_QWORD *)a3->fmtid.Data4 != v15 )
    {
      DoesItemMatchLeafCondition = CConditionEvaluator::v_DoesItemMatchLeafCondition(
                                     this,
                                     v16,
                                     a3,
                                     v33,
                                     v8,
                                     a6,
                                     v10,
                                     v36);
      if ( DoesItemMatchLeafCondition >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)v10 == 2 && v16->vt != 11 )
        *(_DWORD *)v10 = 0;
    }
    return (unsigned int)DoesItemMatchLeafCondition;
  }
  v21 = (HDSA *)*((_QWORD *)this + 26);
  if ( v21 )
  {
    *(_QWORD *)v38 = 0LL;
    pitem = p;
    if ( *v21 )
      v22 = *(_DWORD *)*v21;
    else
      v22 = 0;
    v23 = 0;
    if ( v22 <= 0 )
      goto LABEL_42;
    while ( 1 )
    {
      ItemPtr = (struct ICondition **)g_pfn_DSA_GetItemPtr(*v21, v23);
      if ( pitem == *ItemPtr )
        break;
      if ( ++v23 >= v22 )
        goto LABEL_42;
    }
    if ( v23 == -1 )
    {
LABEL_42:
      v8 = v35;
      DoesItemMatchLeafCondition = IsConditionBitwiseOperation(v35, v38, v20);
      if ( DoesItemMatchLeafCondition < 0 )
      {
LABEL_66:
        v10 = v34;
LABEL_67:
        v16 = v32;
        goto LABEL_68;
      }
      inserted = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
      v26 = v38[0];
      DoesItemMatchLeafCondition = inserted;
    }
    else
    {
      v28 = g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v23);
      v8 = v35;
      v26 = *((_DWORD *)v28 + 2);
      v38[0] = v26;
    }
    if ( DoesItemMatchLeafCondition >= 0 )
    {
      if ( v26 )
      {
        DoesItemMatchLeafCondition = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct ICondition **))(**((_QWORD **)this + 5) + 48LL))(
                                       *((_QWORD *)this + 5),
                                       pulRet,
                                       &v35);
        if ( DoesItemMatchLeafCondition >= 0 )
        {
          v27 = v32->vt == 19;
          if ( v32->vt == 19 )
          {
            v27 = ((unsigned int)v35 & v32->lVal) == v32->lVal;
            if ( v38[0] == COP_LESSTHAN )
              v27 = ((unsigned int)v35 & v32->lVal) != 0;
          }
          if ( v27 )
          {
            if ( a6 )
              goto LABEL_56;
          }
          else if ( !a6 )
          {
LABEL_56:
            v17 = 2;
          }
          DoesItemMatchLeafCondition = 0;
          *(_DWORD *)v34 = v17;
          return (unsigned int)DoesItemMatchLeafCondition;
        }
      }
    }
    goto LABEL_66;
  }
  if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
    goto LABEL_67;
  v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG *, _QWORD))(**((_QWORD **)this + 5) + 48LL))(
          *((_QWORD *)this + 5),
          pulRet,
          &pulRet,
          0LL);
  if ( (v29 || a6) && (!v29 || !a6) )
    v17 = 2;
  *(_DWORD *)a7 = v17;
  return (unsigned int)DoesItemMatchLeafCondition;
}
