/*
 * XREFs of ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800050CC
 * Callers:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000508C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObjEx(
        struct IDataObject *a1,
        __int64 a2,
        struct tagSTGMEDIUM *a3,
        struct _IDA **a4)
{
  int v6; // edi
  struct _IDA *v7; // rax
  unsigned __int16 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+34h] [rbp-34h]
  int v13; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  v10 = 0LL;
  v12 = -1;
  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  v9 = g_cfHIDA_Storage;
  v11 = 1;
  v13 = 1;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *))a1->lpVtbl->GetData)(a1, &v9);
  if ( v6 >= 0 )
  {
    v7 = (struct _IDA *)GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( !v7 )
    {
      ReleaseStgMedium(a3);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v6;
}
