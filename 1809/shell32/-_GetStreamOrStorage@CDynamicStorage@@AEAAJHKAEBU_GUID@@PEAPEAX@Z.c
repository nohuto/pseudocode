/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180372094
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x180371970 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180371AC0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180371B80 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_2 @ 0x1802EDE9C (BindCtx_SetMode_2.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  _QWORD **Ptr; // rbp
  __int64 v10; // rax
  const GUID *v11; // r8
  __int64 v12; // rax
  LPBC v14; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    v7 = BindCtx_SetMode_2(v8, a3, &v14);
    if ( v7 >= 0 )
    {
      v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( v10 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
        if ( v12 )
        {
          v7 = -2147024809;
          goto LABEL_13;
        }
        v11 = &BHID_Storage;
      }
      else
      {
        v11 = &BHID_Stream;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 24LL))(
             Ptr[1],
             v14,
             v11,
             a4,
             a5);
LABEL_13:
      ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v7;
}
