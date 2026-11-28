/*
 * XREFs of ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x18046C514
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18046B39C (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlEntity::s_CreateUnmappedEntity(struct IXmlReader *a1, signed int a2, struct CXmlEntity **a3)
{
  signed int v6; // edi
  struct CXmlEntity *v7; // rbx
  void **v8; // rax
  struct CXmlEntity *v9; // rax

  v6 = -2147418113;
  v7 = 0LL;
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v7 = (struct CXmlEntity *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v7 )
        goto LABEL_12;
      v8 = &CUnmappedXmlAttrib::`vftable';
      *((_QWORD *)v7 + 1) = 0LL;
    }
    else
    {
      if ( a2 <= 2 )
        goto LABEL_23;
      if ( a2 <= 4 )
        goto LABEL_7;
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
          goto LABEL_23;
LABEL_7:
        v7 = (struct CXmlEntity *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7 )
        {
          *((_QWORD *)v7 + 2) = 0LL;
          *(_QWORD *)v7 = &CUnmappedXmlString::`vftable';
LABEL_13:
          v6 = v7 == 0LL ? 0x8007000E : 0;
          goto LABEL_21;
        }
LABEL_12:
        v7 = 0LL;
        goto LABEL_13;
      }
      v7 = (struct CXmlEntity *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v7 )
        goto LABEL_12;
      v8 = &CUnmappedXmlNameText::`vftable';
    }
    *(_QWORD *)v7 = v8;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    goto LABEL_13;
  }
  v9 = (struct CXmlEntity *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CUnmappedXmlElement::`vftable';
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    v6 = -2147024882;
LABEL_21:
    if ( v6 < 0 )
      goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(struct CXmlEntity *, struct IXmlReader *, _QWORD))(*(_QWORD *)v7 + 16LL))(
         v7,
         a1,
         (unsigned int)a2);
  if ( v6 >= 0 )
  {
    *a3 = v7;
    return (unsigned int)v6;
  }
LABEL_23:
  *a3 = 0LL;
  if ( v7 )
    (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v7)(v7, 1LL);
  return (unsigned int)v6;
}
