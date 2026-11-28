/*
 * XREFs of ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x140066AA4
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400666CC (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _RegValueToVariant(int a1, int a2, const unsigned __int8 *a3, struct tagPROPVARIANT *a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  LONG v6; // ecx
  int v8; // [rsp+20h] [rbp-28h]

  v4 = 0;
  a4->vt = 0;
  if ( a2 )
  {
    if ( a1 != 4 )
    {
      v5 = -2147024809;
      v8 = 433;
      DbgPrintfW(
        1u,
        (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
        2147942487LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        v8,
        L"invalid type",
        &pPassword);
      goto LABEL_6;
    }
    v6 = *(_DWORD *)a3;
    a4->vt = 19;
    a4->lVal = v6;
  }
  v5 = 0;
LABEL_6:
  if ( v5 )
    return v5 | 0x40000000u;
  return v4;
}
