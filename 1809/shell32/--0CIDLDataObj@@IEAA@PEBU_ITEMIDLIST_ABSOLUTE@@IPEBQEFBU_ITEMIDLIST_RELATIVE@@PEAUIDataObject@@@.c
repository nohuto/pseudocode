/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180008520
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18000845C (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180261810 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180008658 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18004E7A8 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  _QWORD v12[3]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]
  int v17; // [rsp+60h] [rbp-10h]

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
    v14 = 0LL;
    v16 = -1;
    v13 = word_18067832E;
    v15 = 1;
    v12[0] = 0LL;
    v12[2] = 0LL;
    v10 = *(_QWORD *)this;
    v17 = 1;
    LODWORD(v12[0]) = 1;
    v12[1] = v9;
    if ( (*(int (__fastcall **)(CIDLDataObj *, __int16 *, _QWORD *, __int64))(v10 + 56))(this, &v13, v12, 1LL) < 0 )
      GlobalFree(v9);
  }
  return this;
}
