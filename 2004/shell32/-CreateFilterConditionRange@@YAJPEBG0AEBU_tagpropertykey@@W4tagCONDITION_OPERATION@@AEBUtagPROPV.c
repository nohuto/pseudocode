/*
 * XREFs of ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x18023DDD8
 * Callers:
 *     ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802404E0 (-OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x1801BD500 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0E04 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall CreateFilterConditionRange(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct tagPROPVARIANT *a5,
        enum tagCONDITION_OPERATION a6,
        struct tagPROPVARIANT *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct IFilterCondition **a10)
{
  int Instance; // ebx
  struct ICondition *v14; // [rsp+40h] [rbp-28h] BYREF

  *a10 = 0LL;
  Instance = CreateConditionRange(
               a3,
               a4,
               a5,
               COP_LESSTHAN,
               a7,
               L"System.StructuredQueryType.Integer",
               (unsigned __int16 *)&pszStart,
               &v14);
  if ( Instance >= 0 )
  {
    Instance = CFilterCondition::s_CreateInstance(
                 a1,
                 0LL,
                 (__int64)a3,
                 0,
                 v14,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 (void **)a10);
    ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)Instance;
}
