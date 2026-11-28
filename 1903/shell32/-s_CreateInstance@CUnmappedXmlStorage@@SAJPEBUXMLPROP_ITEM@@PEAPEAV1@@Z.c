/*
 * XREFs of ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18046E294
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x18046BB08 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180467CD0 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUnmappedXmlStorage::s_CreateInstance(
        const struct XMLPROP_ITEM *a1,
        struct CUnmappedXmlStorage **a2)
{
  unsigned int v2; // ebx
  LPVOID *v5; // rax
  LPVOID *v6; // rdi
  _DWORD *v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (LPVOID *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    *v5 = &CMappedXmlElement::`vftable';
    v5[4] = a1;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v7[2] = 1;
      *(_QWORD *)v7 = &CUnmappedXmlStorage::`vftable';
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = v6;
      *a2 = (struct CUnmappedXmlStorage *)v7;
    }
    else
    {
      v2 = -2147024882;
      CMappedXmlElement::`vector deleting destructor'(v6, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
