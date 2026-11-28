/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180043E8C
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180044214 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180088C34 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180240B40 (-Release@CIconCache@@UEAAKXZ.c)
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
  v11 = v10 == 0LL ? 0x8007000E : 0;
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
      CZeroInitNew::operator delete(v10);
    }
  }
  return (unsigned int)v11;
}
