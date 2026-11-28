/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x18007CD48
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18007CA64 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18007CAE0 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180246FF0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        int a3,
        const struct _GUID *a4,
        void **ppv)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  HRESULT v11; // edi
  CIconCache *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+24h] [rbp-34h] BYREF

  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    *v9 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    v9[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
    *((_DWORD *)v9 + 4) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v10[3] = a1;
    *((_DWORD *)v10 + 8) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
    v11 = ((__int64 (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &v15, &v14);
    if ( v11 >= 0 )
    {
      *((_DWORD *)v10 + 9) = v15;
      *((_DWORD *)v10 + 10) = v14;
      v11 = QISearch(v10, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 4, 0xFFFFFFFF) == 1 )
    {
      v13 = (CIconCache *)v10[3];
      *v10 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
      v10[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
      CIconCache::Release(v13);
      operator delete(v10, 0x30uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
