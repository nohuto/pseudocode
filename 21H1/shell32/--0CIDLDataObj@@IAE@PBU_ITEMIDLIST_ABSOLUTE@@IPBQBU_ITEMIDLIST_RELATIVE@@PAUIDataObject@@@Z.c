/*
 * XREFs of ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B2F82 (-CreateInstance@CIDLDataObj@@SGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObj.c)
 *     ??0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x69AC63BF (--0CFSIDLData@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z @ 0x698B310F (-DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z.c)
 *     ?HIDA_Create@@YGPAXPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698B324B (-HIDA_Create@@YGPAXPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CIDLDataObj *__thiscall CIDLDataObj::CIDLDataObj(
        CIDLDataObj *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  struct IDataObject *v6; // eax
  struct IDataObject *v7; // esi
  size_t v9; // [esp-4h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+0h] [ebp-8h]
  const struct _ITEMIDLIST_RELATIVE *const *v12; // [esp+4h] [ebp-4h]
  void *v13; // [esp+4h] [ebp-4h]

  LODWORD(v9) = 1152;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 18) = 0;
  *(_DWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  *((_DWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_DWORD *)this + 3) = &CBitBucketData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_DWORD *)this + 5) = 1;
  *((_BYTE *)this + 38) = 1;
  memset((char *)this + 40, 0, v9);
  *((_DWORD *)this + 6) = a5;
  if ( a5 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))a5->AddRef)(a5->AddRef, a5);
  SHGetThreadRef((IUnknown **)this + 8);
  IDLData_InitializeClipboardFormats();
  v6 = (struct IDataObject *)HIDA_Create((const struct _ITEMIDLIST_ABSOLUTE *)a4, v10, v12);
  v7 = v6;
  if ( v6 && DataObj_SetGlobal(v6, v11, v13) < 0 )
    GlobalFree(v7);
  return this;
}
