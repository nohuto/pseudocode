/*
 * XREFs of ExpandWordWheelCondition @ 0x180522680
 * Callers:
 *     SHCreateFilterFromFullText @ 0x18021A910 (SHCreateFilterFromFullText.c)
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041359C (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180520FD8 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180521648 (-ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@H.c)
 *     ExpandWordWheelFilter @ 0x180522798 (ExpandWordWheelFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180520FD8 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805211A0 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180521648 (-ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@H.c)
 */

__int64 __fastcall ExpandWordWheelCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        int a6,
        void **a7)
{
  __int64 result; // rax
  enum tagCONDITION_TYPE v12; // [rsp+40h] [rbp-38h] BYREF

  *a7 = 0LL;
  result = ((__int64 (__fastcall *)(struct ICondition *, enum tagCONDITION_TYPE *))a3->lpVtbl->GetConditionType)(
             a3,
             &v12);
  if ( (int)result >= 0 && v12 >= CT_AND_CONDITION )
  {
    if ( v12 <= CT_OR_CONDITION )
    {
      return ExpandWordWheelAndOrCondition(v12, a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
    else if ( v12 == CT_NOT_CONDITION )
    {
      return ExpandWordWheelNotCondition(a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
    else if ( v12 == CT_LEAF_CONDITION )
    {
      return ExpandWordWheelLeafCondition(a1, a2, a3, a4, a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a7);
    }
  }
  return result;
}
