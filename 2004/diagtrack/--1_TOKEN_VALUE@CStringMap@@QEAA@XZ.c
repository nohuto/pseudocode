/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1800BB1B0
 * Callers:
 *     ?RemoveNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x1800BB148 (-RemoveNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x1802B0766 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(
        CStringMap::_TOKEN_VALUE *this,
        const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    operator delete(v3, a2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this, a2);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
}
