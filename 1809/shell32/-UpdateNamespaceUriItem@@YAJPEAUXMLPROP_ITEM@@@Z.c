/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x180469434
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180466658 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x180469434 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z @ 0x180466754 (-FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x180469434 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall UpdateNamespaceUriItem(PCWSTR *a1)
{
  signed int updated; // ebx
  PWSTR v3; // rax
  char *v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // rcx
  struct XMLPROP_ITEM *i; // rdi
  char v9[528]; // [rsp+20h] [rbp-228h] BYREF

  updated = 0;
  v3 = StrChrW(a1[2], 0x3Au);
  if ( v3 )
  {
    v4 = (char *)a1[2];
    v5 = ((char *)v3 - v4) >> 1;
    updated = v5 >= 0x104 ? 0x80004005 : 0;
    if ( v5 >= 0x104 )
      goto LABEL_7;
    updated = StringCchCopyNW(v9, 260LL, v4, v5);
    if ( updated < 0 )
      goto LABEL_7;
    v6 = (unsigned __int16 *)v9;
  }
  else
  {
    v6 = 0LL;
  }
  a1[6] = (PCWSTR)FindNamespaceUriItem(v6, (const struct XMLPROP_ITEM *)a1);
LABEL_7:
  for ( i = (struct XMLPROP_ITEM *)a1[4]; updated >= 0 && i; i = *(struct XMLPROP_ITEM **)i )
  {
    if ( *((_DWORD *)i + 2) == 6 )
      updated = UpdateNamespaceUriItem(i);
  }
  return (unsigned int)updated;
}
