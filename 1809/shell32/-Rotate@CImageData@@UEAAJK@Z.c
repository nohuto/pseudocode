/*
 * XREFs of ?Rotate@CImageData@@UEAAJK@Z @ 0x180298CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800082B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x18029A348 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Rotate(CImageData *this, int a2)
{
  __int64 v4; // rcx
  signed int v5; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rdi
  const struct _GUID *v10; // rdx
  int active; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx

  v5 = CImageData::_EnsureImage(this);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( *(_DWORD *)(v4 + 128) )
    return 2147745793LL;
  v7 = 0;
  switch ( a2 )
  {
    case 0:
      v5 = 1;
LABEL_13:
      if ( !v5 )
      {
        v8 = *(_QWORD *)(v4 + 112);
        if ( !v8 )
          v8 = *((_QWORD *)this + 13);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        if ( v9 )
        {
          v10 = &FrameDimensionTime;
          if ( !*((_DWORD *)this + 32) )
            v10 = &FrameDimensionPage;
          active = GdipImageSelectActiveFrame(*(_QWORD *)(v9 + 8), v10, *((unsigned int *)this + 41));
          v12 = active;
          if ( active )
            *(_DWORD *)(v9 + 16) = active;
          else
            v12 = 0;
          v5 = v12 != 0 ? 0x80004005 : 0;
          if ( !v12 )
          {
            v13 = GdipImageRotateFlip(*(_QWORD *)(v9 + 8), v7);
            v14 = v13;
            if ( v13 )
              *(_DWORD *)(v9 + 16) = v13;
            else
              v14 = 0;
            v5 = v14 != 0 ? 0x80004005 : 0;
            if ( !v14 )
            {
              *((_DWORD *)this + 30) = (a2 + *((_DWORD *)this + 30)) % 0x168u;
              CImageData::_SetEditImage(this, (struct Image *)v9);
            }
          }
          if ( v5 < 0 )
            (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      return (unsigned int)v5;
    case 90:
      v7 = 1;
      goto LABEL_13;
    case 180:
      v7 = 2;
      goto LABEL_13;
    case 270:
      v7 = 3;
      goto LABEL_13;
  }
  return (unsigned int)-2147024809;
}
