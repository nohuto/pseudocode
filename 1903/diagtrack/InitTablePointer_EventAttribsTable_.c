/*
 * XREFs of InitTablePointer_EventAttribsTable_ @ 0x1802898B0
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18028A7B0 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18028AE7C (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_EventAttribsTable_(_QWORD *a1, ResourceHolder *a2, __int64 a3)
{
  unsigned int v4; // edx
  ResourceHolder *v5; // rcx
  _QWORD *v6; // r11
  _DWORD *v7; // r10
  unsigned int v8; // r8d
  __int64 v9; // r10

  if ( *a1 )
    return 0;
  if ( !ResourceHolder::ValidateBytes(a2, *(_DWORD *)(a3 + 4), 0xCu) )
    return 0;
  v7 = (_DWORD *)(*v6 + v4);
  if ( *v7 != 1096046149 )
    return 0;
  v8 = v7[2];
  if ( v8 > 0x1FFFFFFE || !ResourceHolder::ValidateBytes(v5, v4, 8 * v8 + 12) )
    return 0;
  *a1 = v9;
  return 1;
}
