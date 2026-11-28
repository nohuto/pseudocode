/*
 * XREFs of ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x1802C0548
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1802C0AA4 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019E4A8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x1801EB728 (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_GetFilterCondPropVars(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2,
        struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v4; // rax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  enum tagCONDITION_OPERATION v12; // [rsp+34h] [rbp-2Ch] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v14; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v15; // [rsp+48h] [rbp-18h] BYREF

  v4 = *(_QWORD *)a2;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IFilterCondition *, __int64 *))(v4 + 88))(a2, &v10);
  if ( v7 < 0 )
    goto LABEL_18;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v11);
  if ( v7 < 0 )
    goto LABEL_18;
  v7 = -2147467259;
  if ( v11 )
    goto LABEL_18;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 72LL))(
         v10,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    if ( (unsigned int)NextObject<ICondition>(v9, &v15) )
    {
      v7 = -2147467259;
    }
    else
    {
      v14 = 0LL;
      if ( (unsigned int)NextObject<ICondition>(v9, &v14)
        || (v7 = SHGetComparisonInfo(v15, 0LL, &v12, a3), v7 >= 0)
        && (v7 = SHGetComparisonInfo(v14, 0LL, &v13, a4), v7 >= 0)
        && (v12 != COP_GREATERTHANOREQUAL || v13 != COP_LESSTHAN) )
      {
        v7 = -2147467259;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v7 < 0 )
  {
LABEL_18:
    PropVariantClear(a3);
    PropVariantClear(a4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v7;
}
