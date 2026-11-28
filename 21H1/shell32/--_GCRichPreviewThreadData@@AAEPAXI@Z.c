/*
 * XREFs of ??_GCRichPreviewThreadData@@AAEPAXI@Z @ 0x69C63EF4
 * Callers:
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

CRichPreviewThreadData *__thiscall CRichPreviewThreadData::`scalar deleting destructor'(
        CRichPreviewThreadData *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CRichPreviewThreadData::`vftable';
  if ( *((_DWORD *)this + 7) )
    CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0, 0);
  operator delete(this);
  return this;
}
