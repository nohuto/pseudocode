/*
 * XREFs of sub_1801D0D4C @ 0x1801D0D4C
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x1802A98F0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     sub_1801C9DA0 @ 0x1801C9DA0 (sub_1801C9DA0.c)
 *     sub_1801CA9A0 @ 0x1801CA9A0 (sub_1801CA9A0.c)
 *     sub_1801D755C @ 0x1801D755C (sub_1801D755C.c)
 */

__int64 __fastcall sub_1801D0D4C(IPropertyBag **pData, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = sub_1801C9DA0((__int64)(pData + 10), a2);
  if ( (int)result >= 0 )
  {
    result = sub_1801CA9A0((__int64)(pData + 9), v4);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(pData[86], L"Erase", 1);
      PSPropertyBag_WriteBOOL(pData[86], L"FailSilently", 0);
      return sub_1801D755C(pData);
    }
  }
  return result;
}
