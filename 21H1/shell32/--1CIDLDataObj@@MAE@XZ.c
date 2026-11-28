/*
 * XREFs of ??1CIDLDataObj@@MAE@XZ @ 0x698B3487
 * Callers:
 *     ??_GCIDLDataObj@@MAEPAXI@Z @ 0x698B3460 (--_GCIDLDataObj@@MAEPAXI@Z.c)
 *     ??1CFSIDLData@@UAE@XZ @ 0x69AC6461 (--1CFSIDLData@@UAE@XZ.c)
 *     ??_GCFSIDLData@@UAEPAXI@Z @ 0x69AC6520 (--_GCFSIDLData@@UAEPAXI@Z.c)
 *     ??1CBitBucketData@@EAE@XZ @ 0x69AF1E37 (--1CBitBucketData@@EAE@XZ.c)
 *     ??1CNetFolderDataObj@@EAE@XZ @ 0x69C23C3B (--1CNetFolderDataObj@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  STGMEDIUM *v2; // esi
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx

  *(_DWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  v2 = (STGMEDIUM *)((char *)this + 760);
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  v3 = 36;
  do
  {
    if ( v2->hBitmap )
      ReleaseStgMedium(v2);
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = *((_DWORD *)this + 6);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 6));
  v5 = *((_DWORD *)this + 8);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), *((_DWORD *)this + 8));
}
