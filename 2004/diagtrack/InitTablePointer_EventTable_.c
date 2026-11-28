/*
 * XREFs of InitTablePointer_EventTable_ @ 0x180111914
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180112B38 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180112ED0 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_EventTable_(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // r10
  unsigned int v7; // eax
  __int64 v8; // r10
  _QWORD *v9; // r11

  if ( *a1 )
    return 0;
  if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(a2, *(unsigned int *)(a3 + 4), 16LL) )
    return 0;
  v6 = (_DWORD *)(*a2 + (unsigned int)v4);
  if ( *v6 != 1414420037 )
    return 0;
  v7 = v6[2];
  if ( v7 > 0x5555554 || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 48 * v7 + 16) )
    return 0;
  *v9 = v8;
  return 1;
}
