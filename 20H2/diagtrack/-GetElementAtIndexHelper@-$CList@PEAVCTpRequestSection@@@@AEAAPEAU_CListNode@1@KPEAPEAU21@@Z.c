/*
 * XREFs of ?GetElementAtIndexHelper@?$CList@PEAVCTpRequestSection@@@@AEAAPEAU_CListNode@1@KPEAPEAU21@@Z @ 0x1802408F0
 * Callers:
 *     ?GetAt@?$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z @ 0x1802408B8 (-GetAt@-$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CList<CTpRequestSection *>::GetElementAtIndexHelper(__int64 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned int v4; // r8d

  result = *a1;
  v3 = 0LL;
  v4 = 0;
  if ( a1[3] && *((_DWORD *)a1 + 10) <= a2 )
  {
    result = a1[3];
    v3 = a1[4];
    v4 = *((_DWORD *)a1 + 10);
  }
  while ( v4 < a2 )
  {
    if ( !result )
      return result;
    v3 = result;
    ++v4;
    result = *(_QWORD *)(result + 8);
  }
  if ( result )
  {
    a1[3] = result;
    a1[4] = v3;
    *((_DWORD *)a1 + 10) = v4;
  }
  return result;
}
