/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180012034
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180011F7C (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180268624 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180012168 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800416FC (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::CIDLDataObj(
        CIDLDataObj *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  void *v9; // rdi
  __int64 v10; // rax
  int (__fastcall *v11)(CIDLDataObj *, __int16 *, _DWORD *, __int64); // rax
  _DWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int16 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]
  int v20; // [rsp+60h] [rbp-10h]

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
  v9 = HIDA_Create(a2, a3, a4);
  if ( v9 )
  {
    v17 = 0LL;
    v19 = -1;
    v13[1] = 0;
    v15 = 0LL;
    v16 = word_18067B4EE;
    v10 = *(_QWORD *)this;
    v18 = 1;
    v20 = 1;
    v13[0] = 1;
    v11 = *(int (__fastcall **)(CIDLDataObj *, __int16 *, _DWORD *, __int64))(v10 + 56);
    v14 = v9;
    if ( v11(this, &v16, v13, 1LL) < 0 )
      GlobalFree(v9);
  }
  return this;
}
