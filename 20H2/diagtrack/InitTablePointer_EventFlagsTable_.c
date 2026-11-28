/*
 * XREFs of InitTablePointer_EventFlagsTable_ @ 0x180103CF8
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180102C78 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180103010 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_EventFlagsTable_(_QWORD *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v4; // edx
  _DWORD *v5; // rcx
  _QWORD *v6; // r11
  _DWORD *v7; // r10
  unsigned int v8; // eax
  __int64 v9; // r10

  if ( *a1 )
    return 0;
  if ( !ResourceHolder::ValidateRecord<unsigned char>(a2, *(_DWORD *)(a3 + 4), 12) )
    return 0;
  v7 = (_DWORD *)(*v6 + v4);
  if ( *v7 != 1179932229 )
    return 0;
  v8 = v7[2];
  if ( v8 > 0xAAAAAAA || !ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 24 * v8 + 12) )
    return 0;
  *a1 = v9;
  return 1;
}
