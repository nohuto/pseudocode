/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800087C0
 * Callers:
 *     _lambda_68ee00eb7471ca563b18b5743ef01533_::operator() @ 0x18008DEA8 (_lambda_68ee00eb7471ca563b18b5743ef01533_--operator().c)
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z @ 0x1800022E4 (--$-8V-$unique_storage@U-$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180027A58 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??2StateContainer@@SAPEAX_K@Z @ 0x180054600 (--2StateContainer@@SAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DC194 (--1-$unique_ptr@VStateContainer@@U-$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::Create(unsigned __int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  unsigned int v10; // edi
  int ContainerKey; // eax
  unsigned int v12; // esi
  int v14; // [rsp+20h] [rbp-28h]
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = StateContainer::operator new(a1);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    v8[2] = 0;
    *((_BYTE *)v8 + 12) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v15[0] = v9;
  if ( wil::operator==<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>(v15) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      v14);
  }
  else
  {
    ContainerKey = StateContainer::CreateContainerKey(v9, *(_QWORD *)a1, a2, *(unsigned int *)(a1 + 8));
    v10 = -2147020584;
    v12 = ContainerKey;
    if ( ContainerKey == -2147020584 )
    {
      if ( a3 == 2 )
        goto LABEL_12;
    }
    else if ( ContainerKey >= 0 )
    {
      v15[0] = 0LL;
      v10 = 0;
      *a4 = v9;
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)ContainerKey,
      a3);
    v10 = v12;
  }
LABEL_12:
  wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(v15);
  return v10;
}
