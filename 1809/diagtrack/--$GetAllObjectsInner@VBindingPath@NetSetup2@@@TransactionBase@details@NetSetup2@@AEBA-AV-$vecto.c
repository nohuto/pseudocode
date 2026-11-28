/*
 * XREFs of ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x180220DB8
 * Callers:
 *     ?GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEBVActiveObject@3@@Z @ 0x1802217C0 (-GetAllBindingPathsBelow@TransactionBase@details@NetSetup2@@QEAA-AV-$vector@V-$unique_ptr@VBindi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18019507C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x1802213B0 (--$_Emplace_reallocate@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetS.c)
 *     ?_Reallocate_exactly@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180221A88 (-_Reallocate_exactly@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPa.c)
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
  char *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  _QWORD *v17; // rdx
  _QWORD *v18; // rbx
  void **v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  _QWORD *v22; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v23; // [rsp+B8h] [rbp+48h]
  unsigned int v24; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  v24 = a3;
  v23 = a2;
  v25 = 0LL;
  Objects = NetSetupGetObjects(*a1, 7LL, 0LL, 0LL, 0, 0LL, 1, a6, &v24, &v25, 0, -2LL);
  if ( Objects < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1176LL,
      (__int64)"internal\\onecorenet\\inc\\NetSetupCxx.h",
      (const char *)(unsigned int)Objects);
    __debugbreak();
  }
  v9 = v24;
  v10 = v24;
  v11 = v25;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( v9 )
  {
    std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Reallocate_exactly(a2, v9);
    v9 = v24;
  }
  v12 = 0;
  if ( v9 )
  {
    do
    {
      v13 = (char *)operator new(0x28uLL);
      v22 = v13;
      v14 = 32LL * v12;
      v15 = v25;
      v16 = *(_DWORD *)(v14 + v25);
      *(_QWORD *)v13 = a1;
      *((_QWORD *)v13 + 1) = 0LL;
      *((_DWORD *)v13 + 4) = v16;
      *(_OWORD *)(v13 + 20) = *(_OWORD *)(v14 + v15 + 4);
      v22 = v13;
      v17 = (_QWORD *)a2[1];
      if ( (_QWORD *)a2[2] == v17 )
      {
        std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Emplace_reallocate<std::unique_ptr<NetSetup2::BindingPath>>(
          a2,
          v17,
          &v22);
        v18 = v22;
      }
      else
      {
        v18 = 0LL;
        *v17 = v13;
        a2[1] += 8LL;
      }
      if ( v18 )
      {
        v19 = (void **)v18[1];
        if ( v19 )
          std::vector<NetSetup2::Property>::`scalar deleting destructor'(v19);
        operator delete(v18, (const struct std::nothrow_t *)0x28);
      }
      ++v12;
    }
    while ( v12 < v24 );
  }
  if ( v11 )
    NetSetupFreeObjects(v10, v11);
  return a2;
}
