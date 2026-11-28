/*
 * XREFs of ??1CThumbnail@@EAE@XZ @ 0x69B0A4C8
 * Callers:
 *     ??_ECThumbnail@@EAEPAXI@Z @ 0x69B0A5E0 (--_ECThumbnail@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThumbnail::~CThumbnail(CThumbnail *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 6);
  *(_DWORD *)this = &CThumbnail::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, int *, int, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      dword_6985170C,
      -1,
      0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 8),
      *((_DWORD *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  v3 = *((_DWORD *)this + 7);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
