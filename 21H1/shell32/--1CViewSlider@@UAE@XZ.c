/*
 * XREFs of ??1CViewSlider@@UAE@XZ @ 0x69BACF62
 * Callers:
 *     ??_ECViewSlider@@UAEPAXI@Z @ 0x69BAD0D0 (--_ECViewSlider@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CViewSlider::~CViewSlider(CViewSlider *this)
{
  int v2; // eax
  HIMAGELIST *v3; // esi
  int v4; // edi
  int v5; // [esp-14h] [ebp-44h]
  _DWORD v6[4]; // [esp+10h] [ebp-20h] BYREF

  v2 = *((_DWORD *)this + 42);
  *(_DWORD *)this = &CViewSlider::`vftable';
  if ( v2 )
  {
    v6[0] = PROPID_ACC_VALUEMAP.Data1;
    v5 = *((_DWORD *)this + 9);
    v6[1] = *(_DWORD *)&PROPID_ACC_VALUEMAP.Data2;
    v6[2] = *(_DWORD *)PROPID_ACC_VALUEMAP.Data4;
    v6[3] = *(_DWORD *)&PROPID_ACC_VALUEMAP.Data4[4];
    (*(void (__thiscall **)(_DWORD, int, int, int, _DWORD, _DWORD *, int))(*(_DWORD *)v2 + 36))(
      *(_DWORD *)(*(_DWORD *)v2 + 36),
      v2,
      v5,
      -4,
      0,
      v6,
      1);
    SafeRelease<ICapabilities>((int *)this + 42);
  }
  if ( *((_DWORD *)this + 26) )
    CloseThemeData(*((HTHEME *)this + 26));
  v3 = (HIMAGELIST *)((char *)this + 72);
  v4 = 8;
  do
  {
    if ( *v3 )
    {
      ImageList_Destroy(*v3);
      *v3 = 0;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  SafeRelease<ICapabilities>((int *)this + 2);
}
