/*
 * XREFs of ?s_PropEnumProcEx@CWindowPropStore@@CAHPEAUHWND__@@PEAGPEAX_K@Z @ 0x1802B5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::s_PropEnumProcEx(HWND a1, const WCHAR *a2, HANDLE a3, HDSA *a4)
{
  unsigned int v5; // ebx
  int appended; // edi
  PROPERTYKEY pkey; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  appended = 0;
  if ( !GlobalGetAtomNameW((ATOM)a2, Buffer, 260) && PSPropertyKeyFromString(a2, &pkey) >= 0 )
    appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a4, &pkey);
  LOBYTE(v5) = appended == 0;
  return v5;
}
