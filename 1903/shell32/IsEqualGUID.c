/*
 * XREFs of IsEqualGUID @ 0x18006927C
 * Callers:
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800328A4 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl IsEqualGUID(const GUID *rguid1, const GUID *rguid2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&rguid2->Data1;
  if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&rguid2->Data1 )
    v2 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)rguid2->Data4;
  return v2 == 0;
}
