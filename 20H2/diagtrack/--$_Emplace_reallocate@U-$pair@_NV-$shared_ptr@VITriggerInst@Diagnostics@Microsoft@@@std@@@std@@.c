/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18007ED58
 * Callers:
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007E658 (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18007F0CC (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  char *v4; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  size_t v11; // rax
  _QWORD *v12; // rdi
  char *v13; // rcx
  _BYTE *v14; // rbx
  char *v15; // rdx
  char *v16; // rcx
  _QWORD *v17; // r8
  char *v18; // rbx
  std::_Ref_count_base *v19; // rcx
  unsigned __int64 v20; // rdx
  char *v22; // rcx
  char *v23; // rdx
  char *v24; // r8
  char *v25; // rcx
  size_t v26; // rcx
  void *v27; // rax
  __int64 v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+80h] [rbp+8h]

  v4 = a2;
  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  if ( v9 > 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = v9 + (v9 >> 1);
    if ( v10 < v8 )
      v10 = v8;
  }
  v11 = 24 * v10;
  v28 = 3 * v10;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    v11 = -1LL;
  if ( v11 >= 0x1000 )
  {
    v26 = v11 + 39;
    if ( v11 + 39 < v11 )
      v26 = -1LL;
    v27 = operator new(v26);
    if ( !v27 )
      goto LABEL_37;
    v12 = (_QWORD *)(((unsigned __int64)v27 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v12 - 1) = v27;
  }
  else
  {
    if ( !v11 )
      goto LABEL_38;
    v12 = operator new(v11);
  }
  while ( 1 )
  {
    v29 = 24 * v6;
    v13 = (char *)&v12[3 * v6];
    v14 = v13 + 24;
    *v13 = *(_BYTE *)a3;
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 1) = *(_QWORD *)(a3 + 8);
    *((_QWORD *)v13 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    v15 = a1[1];
    v16 = *a1;
    v17 = v12;
    if ( v4 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_BYTE *)v17 = *v16;
        v17[1] = 0LL;
        v17[2] = 0LL;
        v17[1] = *((_QWORD *)v16 + 1);
        v17[2] = *((_QWORD *)v16 + 2);
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        v17 += 3;
        v16 += 24;
      }
      std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        v17,
        v17);
      a3 = v29;
    }
    else
    {
      while ( v16 != v4 )
      {
        *(_BYTE *)v17 = *v16;
        v17[1] = 0LL;
        v17[2] = 0LL;
        v17[1] = *((_QWORD *)v16 + 1);
        v17[2] = *((_QWORD *)v16 + 2);
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        v17 += 3;
        v16 += 24;
      }
      std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        v17,
        v17);
      v22 = a1[1];
      a3 = v29;
      if ( v4 != v22 )
      {
        v23 = &v4[&v14[-v29] - (_BYTE *)v12 - 16];
        v24 = (char *)v12 + v29 - (_QWORD)v4;
        do
        {
          *v14 = *(v23 - 8);
          *(_QWORD *)&v23[(_QWORD)v24 + 24] = 0LL;
          *(_QWORD *)&v23[(_QWORD)v24 + 32] = 0LL;
          *(_QWORD *)&v23[(_QWORD)v24 + 24] = *(_QWORD *)v23;
          *(_QWORD *)&v23[(_QWORD)v24 + 32] = *((_QWORD *)v23 + 1);
          *(_QWORD *)v23 = 0LL;
          *((_QWORD *)v23 + 1) = 0LL;
          v14 += 24;
          v23 += 24;
        }
        while ( v23 - 8 != v22 );
      }
      std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        v14,
        v14);
    }
    v18 = *a1;
    if ( !*a1 )
      break;
    v4 = a1[1];
    if ( v18 != v4 )
    {
      do
      {
        v19 = (std::_Ref_count_base *)*((_QWORD *)v18 + 2);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        v18 += 24;
      }
      while ( v18 != v4 );
      v18 = *a1;
    }
    v20 = 24 * ((a1[2] - v18) / 24);
    if ( v20 < 0x1000 )
      goto LABEL_23;
    v20 += 39LL;
    v25 = (char *)*((_QWORD *)v18 - 1);
    v6 = v18 - v25;
    if ( (unsigned __int64)(v6 - 8) <= 0x1F )
    {
      v18 = v25;
LABEL_23:
      operator delete(v18, (const struct std::nothrow_t *)v20);
      break;
    }
LABEL_37:
    _o__invalid_parameter_noinfo_noreturn(v25, v20);
    __debugbreak();
LABEL_38:
    v12 = 0LL;
  }
  *a1 = (char *)v12;
  a1[1] = (char *)&v12[3 * v8];
  a1[2] = (char *)&v12[v28];
  return (__int64)&(*a1)[a3];
}
