/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EE530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEAAHPEBUCONDITIONBITSSETCACHE@@@Z @ 0x180089750 (-AppendItem@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEAAHPEBUCONDITIONBITSSETCACHE@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180089AA8 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801E5768 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801E5A98 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1801E5D48 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801E9760 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EE120 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x1801EE9C8 (SetEvalStateEx.c)
 *     DSA_GetItemPtr @ 0x1801EFBA0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  __int64 v11; // rcx
  enum tagCONDITION_OPERATION v12; // r10d
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const PROPVARIANT *v17; // r9
  HDSA *v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  struct tagPROPVARIANT *v22; // r12
  ULONG pulRet; // [rsp+48h] [rbp-41h] BYREF
  int v26; // [rsp+4Ch] [rbp-3Dh] BYREF
  enum tagCONDITION_OPERATION v27; // [rsp+50h] [rbp-39h]
  int *v28; // [rsp+58h] [rbp-31h]
  __int16 v29; // [rsp+60h] [rbp-29h] BYREF
  int v30; // [rsp+68h] [rbp-21h]
  struct ICondition *v31; // [rsp+78h] [rbp-11h] BYREF
  int v32[2]; // [rsp+80h] [rbp-9h] BYREF

  v27 = a4;
  v28 = a8;
  appended = 0;
  v13 = 1;
  if ( ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_Generic_String)
     || *((_QWORD *)this + 5)
     && ((unsigned int)operator==(v11, (__int64)&PKEY_FullText)
      || (unsigned int)operator==(v14, (__int64)&PKEY_ForceFullText)
      || (unsigned int)operator==(v15, (__int64)&PKEY_Search_Contents)))
    && !*((_DWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 48)
      || ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_ForceFullText)
       || (unsigned int)operator==(v16, (__int64)&PKEY_Search_Contents))
      && *((_DWORD *)this + 49) )
    {
      *((_DWORD *)this + 15) = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 11, a5);
      if ( appended < 0 )
      {
LABEL_15:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(a5, L"ES", 0LL);
        v12 = v27;
        goto LABEL_16;
      }
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_38;
  if ( v12 != COP_APPLICATION_SPECIFIC )
    goto LABEL_38;
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
    goto LABEL_38;
  appended = PropVariantToUInt32(v17, &pulRet);
  if ( appended < 0 )
    goto LABEL_38;
  v18 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v18 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_38;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_36:
        v13 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_36;
    }
    *(_DWORD *)a7 = v13;
    return (unsigned int)appended;
  }
  v32[1] = 0;
  v32[0] = 0;
  v31 = a5;
  v19 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v18, &v31);
  if ( v19 == -1 )
  {
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v32);
    if ( appended < 0 )
    {
LABEL_38:
      v22 = a2;
      goto LABEL_39;
    }
    v21 = CDSA_Base<CONDITIONBITSSETCACHE>::AppendItem(*((HDSA **)this + 26), &v31);
    v20 = v32[0];
    appended = v21;
  }
  else
  {
    v20 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v19) + 2);
    v32[0] = v20;
  }
  if ( appended < 0 || !v20 )
    goto LABEL_38;
  v22 = a2;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
               *((_QWORD *)this + 5),
               pulRet,
               &v26);
  if ( appended >= 0 )
  {
    v29 = 19;
    v30 = v26;
    appended = BitwiseCompareValues((__int64)a2, (__int64)&v29, v32[0], a6, &v26);
    if ( appended >= 0 )
    {
      *(_DWORD *)a7 = 2 - (v26 != 0);
      return (unsigned int)appended;
    }
  }
LABEL_39:
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v22, a3, v27, a5, a6, a7, v28);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v22->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
