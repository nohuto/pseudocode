/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18002FB2C
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800150B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  void *v2; // r8
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  int v6; // ebx
  unsigned __int64 v7; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  bool v11; // cc
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned __int64 v15; // r15
  __int64 *v16; // rbx
  __int64 v17; // rbp
  __int64 v18; // rdx
  __int64 *v19; // rdx
  __int64 v20; // rcx
  int v22; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(void **)(a2 + 8);
  if ( !v2 )
    return 0LL;
  v4 = 4294967294LL;
  v5 = a1 + 48;
  v6 = -2147024774;
  if ( (unsigned __int64)v2 <= 0xFFFFFFFE )
  {
    v7 = *(_QWORD *)(a1 + 72);
    if ( (unsigned __int64)v2 <= v7 )
      goto LABEL_21;
    v8 = 2 * v7;
    if ( is_mul_ok(v7, 2uLL) )
    {
      v6 = 0;
    }
    else
    {
      v8 = -1LL;
      v6 = -2147024362;
    }
    if ( v6 >= 0 )
    {
      v9 = v8 - v7;
      v10 = v7 + 4096;
      v11 = v9 <= 0x1000;
      v12 = *(_QWORD *)(a2 + 8);
      if ( v11 )
        v10 = v8;
      if ( (unsigned __int64)v2 <= v10 )
        v12 = v10;
      if ( v12 <= 0xFFFFFFFE )
      {
        v4 = v10;
        if ( (unsigned __int64)v2 > v10 )
          v4 = *(_QWORD *)(a2 + 8);
      }
      v13 = 8 * v4;
      if ( is_mul_ok(v4, 8uLL) )
      {
        v14 = (char *)CoTaskMemRealloc(*(LPVOID *)v5, 8 * v4);
        if ( !v14 )
        {
          v6 = -2147024882;
          goto LABEL_32;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v15 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v14);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v15 > v13 )
            memset_0(&v14[v13], 0, v15 - v13);
        }
        v6 = 0;
        *(_QWORD *)(v5 + 24) = v4;
        *(_QWORD *)v5 = v14;
      }
      else
      {
        v6 = -2147024362;
      }
      if ( v6 >= 0 )
      {
LABEL_21:
        v16 = *(__int64 **)a2;
        v17 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
        while ( v16 != (__int64 *)v17 )
        {
          v18 = *(_QWORD *)(v5 + 8);
          if ( v18 == *(_QWORD *)(v5 + 24) )
          {
            v22 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
                    v5,
                    v18 + 1,
                    v2);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                99LL,
                (__int64)"shell\\lib\\gitreglist.cpp",
                (const char *)(unsigned int)v22);
              return (unsigned int)v22;
            }
          }
          v19 = (__int64 *)(*(_QWORD *)v5 + 8 * (*(_QWORD *)(v5 + 8))++);
          if ( v19 )
          {
            v20 = *v16;
            *v19 = *v16;
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          }
          ++v16;
        }
        return 0LL;
      }
    }
  }
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
