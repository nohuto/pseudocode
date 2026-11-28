/*
 * XREFs of ??_ECEnumExplorerCommandOnEnumUICommand@@UAEPAXI@Z @ 0x698C7170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumExplorerCommandOnEnumUICommand *__thiscall CEnumExplorerCommandOnEnumUICommand::`vector deleting destructor'(
        CEnumExplorerCommandOnEnumUICommand *this,
        char a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  *(_DWORD *)this = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
