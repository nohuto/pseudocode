/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180028B70
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800150B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  void **v2; // rbx
  void *v4; // rcx
  int v5; // edi
  char *v6; // rax
  volatile signed __int32 *v7; // rbx
  HRESULT (__fastcall *v8)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v9; // eax
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *); // rax
  int v11; // r14d
  __int64 v12; // r15
  int *v13; // rax
  int v14; // ecx
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  char *v18; // rbx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  char *v22; // r15
  unsigned __int64 v23; // r12
  __int64 v24; // rdx
  _QWORD *v25; // r8
  HRESULT (__fastcall *v26)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v27; // eax
  volatile signed __int32 *v28; // rbx
  __int64 (__fastcall *v29)(CEnumerableObjectCollection *); // rax
  CEnumerableObjectCollection *(__fastcall *v31)(CEnumerableObjectCollection *, char); // rax
  unsigned __int64 i; // rsi
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  CEnumerableObjectCollection *(__fastcall *v36)(CEnumerableObjectCollection *, char); // rax
  unsigned __int64 j; // rsi
  __int64 v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-68h]
  __int64 v42; // [rsp+90h] [rbp+8h]
  void *ppv; // [rsp+A0h] [rbp+18h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp+20h] BYREF

  v2 = (void **)a2;
  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ppv = 0LL;
  if ( *((_BYTE *)this + 272) )
  {
    v4 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ppv = 0LL;
    v5 = -2147024882;
    v6 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
      *((_QWORD *)v6 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
      *((_QWORD *)v6 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
      *((_DWORD *)v6 + 6) = 1;
      *(_QWORD *)(v6 + 28) = 4LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v7;
      if ( v8 == CEnumerableObjectCollection::QueryInterface )
        v9 = QISearch(
               (void *)v7,
               &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &ppv);
      else
        v9 = v8((CEnumerableObjectCollection *)v7, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
      v5 = v9;
      v10 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v7 + 16LL);
      if ( v10 == CEnumerableObjectCollection::Release )
      {
        if ( _InterlockedExchangeAdd(v7 + 6, 0xFFFFFFFF) == 1 )
        {
          v31 = *(CEnumerableObjectCollection *(__fastcall **)(CEnumerableObjectCollection *, char))(*(_QWORD *)v7 + 72LL);
          if ( v31 == CEnumerableObjectCollection::`vector deleting destructor' )
          {
            *(_QWORD *)v7 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
            *((_QWORD *)v7 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
            *((_QWORD *)v7 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
            for ( i = 0LL; i < *((_QWORD *)v7 + 6); ++i )
            {
              v33 = *(_QWORD *)(*((_QWORD *)v7 + 5) + 8 * i);
              if ( v33 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            v34 = (_QWORD *)*((_QWORD *)v7 + 5);
            if ( v34 )
            {
              CoTaskMemFree(v34);
              *((_QWORD *)v7 + 5) = 0LL;
            }
            *((_QWORD *)v7 + 6) = 0LL;
            *((_QWORD *)v7 + 8) = 0LL;
            v35 = (_QWORD *)*((_QWORD *)v7 + 5);
            if ( v35 )
            {
              CoTaskMemFree(v35);
              *((_QWORD *)v7 + 5) = 0LL;
            }
            *((_QWORD *)v7 + 6) = 0LL;
            *((_QWORD *)v7 + 8) = 0LL;
            operator delete((void *)v7);
          }
          else
          {
            v31((CEnumerableObjectCollection *)v7, 1);
          }
        }
      }
      else
      {
        v10((CEnumerableObjectCollection *)v7);
      }
    }
    v11 = 0;
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v42 = 0LL;
      do
      {
        v13 = (int *)*((_QWORD *)this + 17);
        if ( v13 )
          v14 = *v13;
        else
          v14 = 0;
        if ( v11 >= v14 )
          break;
        v15 = *(_QWORD *)(*(_QWORD *)(v12 + *((_QWORD *)v13 + 1)) + 16LL);
        v41 = v15;
        v16 = *(_QWORD *)(*(_QWORD *)ppv + 40LL);
        if ( (__int64 (__fastcall *)(CEnumerableObjectCollection *, struct IUnknown *))v16 == CEnumerableObjectCollection::AddObject )
        {
          v17 = *((int *)ppv + 7);
          v18 = (char *)ppv + 40;
          v5 = -2147024774;
          if ( v17 > 0xFFFFFFFE )
            goto LABEL_33;
          v16 = *((_QWORD *)ppv + 8);
          v5 = 0;
          if ( v17 <= v16 )
            goto LABEL_33;
          v19 = 2 * v16;
          if ( is_mul_ok(v16, 2uLL) )
          {
            if ( v16 > 0x1000 )
              v19 = v16 + 4096;
            if ( v17 <= v19 )
              v20 = v19;
            else
              v20 = *((int *)ppv + 7);
            if ( v20 > 0xFFFFFFFE )
            {
              v19 = 4294967294LL;
            }
            else if ( v17 > v19 )
            {
              v19 = *((int *)ppv + 7);
            }
            v21 = 8 * v19;
            if ( !is_mul_ok(v19, 8uLL) )
            {
              v5 = -2147024362;
              v15 = v41;
LABEL_33:
              if ( v5 >= 0 )
              {
                v5 = 0;
                v24 = *((_QWORD *)v18 + 1);
                if ( v24 != *((_QWORD *)v18 + 3)
                  || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
                             (__int64)v18,
                             v24 + 1,
                             (void *)v16),
                      v5 >= 0) )
                {
                  v25 = (_QWORD *)(*(_QWORD *)v18 + 8 * (*((_QWORD *)v18 + 1))++);
                  if ( v25 )
                    *v25 = v15;
                }
                if ( v5 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
              goto LABEL_39;
            }
            v22 = (char *)CoTaskMemRealloc(*(LPVOID *)v18, 8 * v19);
            if ( v22 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v23 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v22);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
                if ( v23 > v21 )
                  memset_0(&v22[v21], 0, v23 - v21);
              }
              v5 = 0;
              *((_QWORD *)v18 + 3) = v19;
              *(_QWORD *)v18 = v22;
              v15 = v41;
              v12 = v42;
              goto LABEL_33;
            }
            v5 = -2147024882;
            v12 = v42;
          }
          else
          {
            v5 = -2147024362;
          }
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v15);
        }
LABEL_39:
        ++v11;
        v12 += 8LL;
        v42 = v12;
      }
      while ( v5 >= 0 );
    }
    v2 = (void **)a2;
  }
  else
  {
    v5 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 >= 0 )
  {
    v26 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))ppv;
    if ( v26 == CEnumerableObjectCollection::QueryInterface )
      v27 = QISearch(
              ppv,
              &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v2);
    else
      v27 = v26((CEnumerableObjectCollection *)ppv, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v2);
    v5 = v27;
  }
  v28 = (volatile signed __int32 *)ppv;
  if ( ppv )
  {
    ppv = 0LL;
    v29 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v28 + 16LL);
    if ( v29 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd(v28 + 6, 0xFFFFFFFF) == 1 )
      {
        v36 = *(CEnumerableObjectCollection *(__fastcall **)(CEnumerableObjectCollection *, char))(*(_QWORD *)v28 + 72LL);
        if ( v36 == CEnumerableObjectCollection::`vector deleting destructor' )
        {
          *(_QWORD *)v28 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
          *((_QWORD *)v28 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
          *((_QWORD *)v28 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
          for ( j = 0LL; j < *((_QWORD *)v28 + 6); ++j )
          {
            v38 = *(_QWORD *)(*((_QWORD *)v28 + 5) + 8 * j);
            if ( v38 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          v39 = (void *)*((_QWORD *)v28 + 5);
          if ( v39 )
          {
            CoTaskMemFree(v39);
            *((_QWORD *)v28 + 5) = 0LL;
          }
          *((_QWORD *)v28 + 6) = 0LL;
          *((_QWORD *)v28 + 8) = 0LL;
          v40 = (void *)*((_QWORD *)v28 + 5);
          if ( v40 )
          {
            CoTaskMemFree(v40);
            *((_QWORD *)v28 + 5) = 0LL;
          }
          *((_QWORD *)v28 + 6) = 0LL;
          *((_QWORD *)v28 + 8) = 0LL;
          operator delete((void *)v28);
        }
        else
        {
          v36((CEnumerableObjectCollection *)v28, 1);
        }
      }
    }
    else
    {
      v29((CEnumerableObjectCollection *)v28);
    }
  }
  return (unsigned int)v5;
}
