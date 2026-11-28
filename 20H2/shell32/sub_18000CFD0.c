/*
 * XREFs of sub_18000CFD0 @ 0x18000CFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CE50 @ 0x18000CE50 (sub_18000CE50.c)
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000CFD0(__int64 a1)
{
  DirectUI::Element *v2; // rsi
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, IUnknown **); // rdi
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  IUnknown *v16; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (DirectUI::Element *)(a1 - 232);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(a1 - 232), -3);
  LOBYTE(v3) = 1;
  sub_18006E500(&unk_1806DB600, v3, 0LL);
  v4 = StrToID(L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = sub_18000CE50((__int64)Descendent);
  if ( !v6 )
    return 0LL;
  ppvOut = 0LL;
  sub_18001D3AC(&ppvOut);
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 16), &guidService, &riid, &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C(retaddr, 270LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v7);
  }
  else
  {
    v16 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL);
    sub_18001D3AC(&v16);
    v11 = v10(v9, &stru_1805F47A8, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v18 = v2;
      v19 = 0;
      DirectUI::Element::StartDefer(v2, &v19);
      if ( (int)sub_18000CEA8(v6, v16) >= 0 )
      {
        DirectUI::Element::SetLayoutPos(v2, 3);
        LOBYTE(v13) = 1;
        sub_18006E500(&unk_1806DB600, v13, 0LL);
        LOBYTE(v14) = 2;
        LOBYTE(v15) = 1;
        sub_18006E500(&unk_1806DB600, v15, v14);
      }
      sub_18006F2FC(&v18);
      sub_18001D3AC(&v16);
      sub_18001D3AC(&ppvOut);
      return 0LL;
    }
    sub_18006CA9C(retaddr, 273LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v11);
    sub_18001D3AC(&v16);
  }
  sub_18001D3AC(&ppvOut);
  return v8;
}
