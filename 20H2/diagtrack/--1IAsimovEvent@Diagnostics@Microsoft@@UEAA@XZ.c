/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007B5BC
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180223D30 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x1802B288C (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18007BB4C (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180154C58 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  const struct std::nothrow_t *v17; // rdx
  char *v18; // rcx
  char *v19; // r8
  char *v20; // rcx
  char *v21; // rcx
  char *v22; // r8
  char *v23; // rcx
  char *v24; // r8
  char *v25; // rcx
  char *v26; // r8
  char *v27; // rcx
  char *v28; // r8
  char *v29; // rcx
  char *v30; // r8
  char *v31; // rcx
  char *v32; // r8
  char *v33; // rcx
  char *v34; // r8
  char *v35; // rcx
  char *v36; // r8
  char *v37; // rcx
  char *v38; // r8
  char *v39; // rcx
  char *v40; // r8

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 68);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 66);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::vector<std::pair<std::wstring,long>>::_Tidy((char *)this + 496);
  `eh vector destructor iterator'(
    (char *)this + 416,
    0x10uLL,
    5uLL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  v4 = *((_QWORD *)this + 51);
  if ( v4 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v4 + 2);
    v18 = (char *)*((_QWORD *)this + 48);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v19 = (char *)*((_QWORD *)v18 - 1);
      v20 = (char *)(v18 - v19);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v18 = v19;
    }
    operator delete(v18, v17);
  }
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 7LL;
  *((_WORD *)this + 192) = 0;
  v5 = *((_QWORD *)this + 47);
  if ( v5 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v5 + 2);
    v21 = (char *)*((_QWORD *)this + 44);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v22 = (char *)*((_QWORD *)v21 - 1);
      v20 = (char *)(v21 - v22);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v21 = v22;
    }
    operator delete(v21, v17);
  }
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 7LL;
  *((_WORD *)this + 176) = 0;
  v6 = *((_QWORD *)this + 43);
  if ( v6 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v6 + 2);
    v23 = (char *)*((_QWORD *)this + 40);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v24 = (char *)*((_QWORD *)v23 - 1);
      v20 = (char *)(v23 - v24);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v23 = v24;
    }
    operator delete(v23, v17);
  }
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 7LL;
  *((_WORD *)this + 160) = 0;
  v7 = *((_QWORD *)this + 39);
  if ( v7 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v7 + 2);
    v25 = (char *)*((_QWORD *)this + 36);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v26 = (char *)*((_QWORD *)v25 - 1);
      v20 = (char *)(v25 - v26);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v25 = v26;
    }
    operator delete(v25, v17);
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 7LL;
  *((_WORD *)this + 144) = 0;
  v8 = *((_QWORD *)this + 31);
  if ( v8 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v8 + 2);
    v27 = (char *)*((_QWORD *)this + 28);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v28 = (char *)*((_QWORD *)v27 - 1);
      v20 = (char *)(v27 - v28);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v27 = v28;
    }
    operator delete(v27, v17);
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 7LL;
  *((_WORD *)this + 112) = 0;
  v9 = *((_QWORD *)this + 27);
  if ( v9 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v9 + 2);
    v29 = (char *)*((_QWORD *)this + 24);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v30 = (char *)*((_QWORD *)v29 - 1);
      v20 = (char *)(v29 - v30);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v29 = v30;
    }
    operator delete(v29, v17);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 7LL;
  *((_WORD *)this + 96) = 0;
  v10 = *((_QWORD *)this + 23);
  if ( v10 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v10 + 2);
    v31 = (char *)*((_QWORD *)this + 20);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v32 = (char *)*((_QWORD *)v31 - 1);
      v20 = (char *)(v31 - v32);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v31 = v32;
    }
    operator delete(v31, v17);
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 7LL;
  *((_WORD *)this + 80) = 0;
  v11 = *((_QWORD *)this + 19);
  if ( v11 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v11 + 2);
    v33 = (char *)*((_QWORD *)this + 16);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v34 = (char *)*((_QWORD *)v33 - 1);
      v20 = (char *)(v33 - v34);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v33 = v34;
    }
    operator delete(v33, v17);
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *((_WORD *)this + 64) = 0;
  v12 = *((_QWORD *)this + 15);
  if ( v12 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v12 + 2);
    v35 = (char *)*((_QWORD *)this + 12);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v36 = (char *)*((_QWORD *)v35 - 1);
      v20 = (char *)(v35 - v36);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v35 = v36;
    }
    operator delete(v35, v17);
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v13 = *((_QWORD *)this + 11);
  if ( v13 >= 8 )
  {
    v17 = (const struct std::nothrow_t *)(2 * v13 + 2);
    v37 = (char *)*((_QWORD *)this + 8);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
      v38 = (char *)*((_QWORD *)v37 - 1);
      v20 = (char *)(v37 - v38);
      if ( (unsigned __int64)(v20 - 8) > 0x1F )
        goto LABEL_63;
      v37 = v38;
    }
    operator delete(v37, v17);
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  v14 = *((_QWORD *)this + 7);
  if ( v14 < 8 )
    goto LABEL_16;
  v17 = (const struct std::nothrow_t *)(2 * v14 + 2);
  v39 = (char *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)v17 >= 0x1000 )
  {
    v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
    v40 = (char *)*((_QWORD *)v39 - 1);
    v20 = (char *)(v39 - v40);
    if ( (unsigned __int64)(v20 - 8) <= 0x1F )
    {
      v39 = v40;
      goto LABEL_62;
    }
LABEL_63:
    _o__invalid_parameter_noinfo_noreturn(v20, v17);
    JUMPOUT(0x18007BA77LL);
  }
LABEL_62:
  operator delete(v39, v17);
LABEL_16:
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  v15 = (void *)*((_QWORD *)this + 1);
  if ( v15 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v15);
  }
}
