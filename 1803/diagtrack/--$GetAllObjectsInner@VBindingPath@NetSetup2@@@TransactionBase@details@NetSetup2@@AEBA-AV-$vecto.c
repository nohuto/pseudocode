/*
 * XREFs of ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x1801C1DE4
 * Callers:
 *     ?GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEBVActiveObject@3@@Z @ 0x1801C2594 (-GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA-AV-$vector@V-$unique_ptr@VBindi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x180144D78 (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@1@$$QEAV21@@Z @ 0x1801C2388 (--$emplace_back@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetSetup2@@.c)
 *     ?_Reallocate_exactly@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x1801C2840 (-_Reallocate_exactly@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPa.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall NetSetup2::details::TransactionBase::GetAllObjectsInner<NetSetup2::BindingPath>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int Objects; // eax
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // r14
  unsigned int v12; // esi
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  void *v17; // rbx
  char **v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  void *Block; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+48h]
  unsigned int v23; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+58h] BYREF

  v23 = a3;
  v22 = a2;
  v24 = 0LL;
  Objects = NetSetupGetObjects(*a1, 7LL, 0LL, 0LL, 0, 0LL, 1, a6, &v23, &v24, 0, -2LL);
  if ( Objects < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1176LL,
      (__int64)"internal\\onecorenet\\inc\\NetSetupCxx.h",
      (const char *)(unsigned int)Objects);
    __debugbreak();
  }
  v9 = v23;
  v10 = v23;
  v11 = v24;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( v9 )
  {
    std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Reallocate_exactly(a2, v9);
    v9 = v23;
  }
  v12 = 0;
  if ( v9 )
  {
    do
    {
      v13 = operator new(0x28uLL);
      Block = v13;
      v14 = 32LL * v12;
      v15 = v24;
      v16 = *(_DWORD *)(v14 + v24);
      *v13 = a1;
      v13[1] = 0LL;
      *((_DWORD *)v13 + 4) = v16;
      *(_OWORD *)((char *)v13 + 20) = *(_OWORD *)(v14 + v15 + 4);
      Block = v13;
      std::vector<std::unique_ptr<NetSetup2::BindingPath>>::emplace_back<std::unique_ptr<NetSetup2::BindingPath>>(
        a2,
        &Block);
      v17 = Block;
      if ( Block )
      {
        v18 = (char **)*((_QWORD *)Block + 1);
        if ( v18 )
          std::vector<NetSetup2::Property>::`scalar deleting destructor'(v18);
        operator delete(v17);
      }
      ++v12;
    }
    while ( v12 < v23 );
  }
  if ( v11 )
    NetSetupFreeObjects(v10, v11);
  return a2;
}
