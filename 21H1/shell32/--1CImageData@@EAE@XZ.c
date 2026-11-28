/*
 * XREFs of ??1CImageData@@EAE@XZ @ 0x698A5FD2
 * Callers:
 *     ??_GCImageData@@EAEPAXI@Z @ 0x698A5FA8 (--_GCImageData@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@CDecodeStream@@UAGKXZ @ 0x698A6130 (-Release@CDecodeStream@@UAGKXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CImageData::~CImageData(CImageData *this)
{
  int v2; // eax
  void (__thiscall ***v3)(_DWORD, int); // ebx
  void (__thiscall ***v4)(_DWORD, int); // ebx
  int v5; // ecx
  void *v6; // [esp-4h] [ebp-20h]

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_DWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_DWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  if ( v2 )
  {
    *(_DWORD *)(v2 + 8) = 0;
    CDecodeStream::Release(*((CDecodeStream **)this + 10));
  }
  v3 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 16);
  if ( v3 )
  {
    (**v3)(v3, 1);
    *((_DWORD *)this + 16) = 0;
  }
  v4 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 17);
  if ( v4 )
  {
    (**v4)(v4, 1);
    *((_DWORD *)this + 17) = 0;
  }
  LocalFree(*((HLOCAL *)this + 30));
  CDSA_Base<_GUID>::Destroy((char *)this + 132);
  v5 = *((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  SafeRelease<IPropertyBag>((char *)this + 124);
  if ( *((_DWORD *)this + 7) )
  {
    GdiplusShutdown(*((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  v6 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 4) = &CEncoderInfo::`vftable';
  LocalFree(v6);
}
