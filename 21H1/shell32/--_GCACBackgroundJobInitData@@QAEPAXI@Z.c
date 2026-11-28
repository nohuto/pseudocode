/*
 * XREFs of ??_GCACBackgroundJobInitData@@QAEPAXI@Z @ 0x69C5500D
 * Callers:
 *     ?StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z @ 0x69C55526 (-StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z.c)
 *     _GenerateCompletionList @ 0x69C55990 (_GenerateCompletionList.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CACBackgroundJobInitData@@QAE@XZ @ 0x69C54F13 (--1CACBackgroundJobInitData@@QAE@XZ.c)
 */

CACBackgroundJobInitData *__thiscall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this,
        unsigned int a2)
{
  CACBackgroundJobInitData::~CACBackgroundJobInitData(this);
  operator delete(this);
  return this;
}
