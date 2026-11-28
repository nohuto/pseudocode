/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802651C0
 * Callers:
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x18011C400 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x180264808 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CItemKeyArray::Release(CItemKeyArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 3);
    operator delete(this);
  }
  return v2;
}
