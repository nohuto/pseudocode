/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801598E0
 * Callers:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180158430 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180184C90 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1801FDE64 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180159A00 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        __int64 a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  enum tagCONDITION_TYPE v8; // r15d
  int Instance; // ebx
  unsigned int v10; // edi
  __int64 v11; // rsi
  int v12; // eax
  struct IObjectArray *v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = (int)a1;
  Instance = -2147024809;
  if ( (unsigned int)a1 <= 1 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(a1, (const struct _GUID *)a2, (void **)&v15);
    if ( Instance >= 0 )
    {
      v10 = 0;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= a3 )
          break;
        if ( a2[v11] )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *))v15->lpVtbl[1].QueryInterface)(v15);
          if ( Instance >= 0 )
            ++v10;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( Instance >= 0 );
      if ( Instance < 0 )
        goto LABEL_16;
      if ( v10 == 1 )
      {
        v12 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, const struct _GUID *, void **))v15->lpVtbl->GetAt)(
                v15,
                0LL,
                a5,
                a6);
      }
      else
      {
        if ( v10 <= 1 )
        {
          Instance = -2147024809;
          goto LABEL_16;
        }
        v12 = SHCreateAndOrConditionEx(v8, v15, a4, a5, a6);
      }
      Instance = v12;
LABEL_16:
      ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)Instance;
}
