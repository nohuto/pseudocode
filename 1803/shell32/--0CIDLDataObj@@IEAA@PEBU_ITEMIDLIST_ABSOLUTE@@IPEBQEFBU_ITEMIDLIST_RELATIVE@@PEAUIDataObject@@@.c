/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18001AB28
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001A988 (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18021B358 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18001ACC0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001AF88 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008D96C (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::CIDLDataObj(
        CIDLDataObj *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  HBITMAP v9; // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int); // rax
  int v12; // eax
  struct tagSTGMEDIUM v14; // [rsp+30h] [rbp-40h] BYREF
  struct tagFORMATETC v15; // [rsp+48h] [rbp-28h] BYREF

  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 32) = 0;
  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 1) = &CIDLDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 2) = &CIDLDataObj::`vftable'{for `IDataObjectWithSelection'};
  *((_BYTE *)this + 66) = 1;
  *((_QWORD *)this + 3) = &CIDLDataObj::`vftable'{for `IDataObjectWithSafeFlush'};
  memset_0((char *)this + 72, 0, 0x7E0uLL);
  *((_QWORD *)this + 5) = a5;
  if ( a5 )
    ((void (__fastcall *)(struct IDataObject *))a5->lpVtbl->AddRef)(a5);
  SHGetThreadRef((IUnknown **)this + 7);
  IDLData_InitializeClipboardFormats();
  v9 = (HBITMAP)HIDA_Create(a2, a3, a4);
  if ( v9 )
  {
    v15.ptd = 0LL;
    v15.lindex = -1;
    v15.cfFormat = word_1805F933E;
    v15.dwAspect = 1;
    *(_QWORD *)&v14.tymed = 0LL;
    v14.pUnkForRelease = 0LL;
    v10 = *(_QWORD *)this;
    v15.tymed = 1;
    v14.tymed = 1;
    v14.hBitmap = v9;
    v11 = *(__int64 (__fastcall **)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *, int))(v10 + 56);
    if ( v11 == CIDLDataObj::SetData )
      v12 = CIDLDataObj::SetData(this, &v15, &v14, 1);
    else
      v12 = v11(this, &v15, &v14, 1);
    if ( v12 < 0 )
      GlobalFree(v9);
  }
  return this;
}
