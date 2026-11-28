/*
 * XREFs of ??9@YA_NAEBU_GUID@@0@Z @ 0x180064C88
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 * Callees:
 *     <none>
 */

bool __cdecl operator!=(const GUID *guidOne, const GUID *guidOther)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&guidOne->Data1 - *(_QWORD *)&guidOther->Data1;
  if ( *(_QWORD *)&guidOne->Data1 == *(_QWORD *)&guidOther->Data1 )
    v2 = *(_QWORD *)guidOne->Data4 - *(_QWORD *)guidOther->Data4;
  return v2 != 0;
}
