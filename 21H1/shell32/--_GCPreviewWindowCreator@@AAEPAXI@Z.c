/*
 * XREFs of ??_GCPreviewWindowCreator@@AAEPAXI@Z @ 0x69B91875
 * Callers:
 *     ?Release@CPreviewWindowCreator@@UAGKXZ @ 0x69B91FB0 (-Release@CPreviewWindowCreator@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPreviewWindowCreator *__thiscall CPreviewWindowCreator::`scalar deleting destructor'(
        CPreviewWindowCreator *this,
        unsigned int a2)
{
  HWND v4; // [esp-4h] [ebp-8h]

  v4 = (HWND)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CPreviewWindowCreator::`vftable';
  DestroyWindow(v4);
  DestroyWindow(*((HWND *)this + 2));
  operator delete(this);
  return this;
}
