/*
 * XREFs of ??_GCPinPropertyControl@@UAEPAXI@Z @ 0x69BB11B0
 * Callers:
 *     ??_ECPinPropertyControl@@W7AEPAXI@Z @ 0x699AF7A0 (--_ECPinPropertyControl@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CPinPropertyControl *__thiscall CPinPropertyControl::`scalar deleting destructor'(CPinPropertyControl *this, char a2)
{
  BOOL (__stdcall *v4)(HIMAGELIST); // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF

  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 53);
  if ( *((_DWORD *)this + 52) )
  {
    v5 = *((_DWORD *)this + 52);
    v4 = ImageList_Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
