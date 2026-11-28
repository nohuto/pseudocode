/*
 * XREFs of ??1CBooleanCheckMarkControl@@EAE@XZ @ 0x69B0CC5A
 * Callers:
 *     ??_GCBooleanCheckMarkControl@@EAEPAXI@Z @ 0x69B0CEC0 (--_GCBooleanCheckMarkControl@@EAEPAXI@Z.c)
 * Callees:
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBooleanCheckMarkControl::~CBooleanCheckMarkControl(CBooleanCheckMarkControl *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CBooleanCheckMarkControl::`vftable';
  if ( !v2 )
    CloseThemeData(*((HTHEME *)this + 5));
  ImageList_Destroy(*((HIMAGELIST *)this + 6));
}
