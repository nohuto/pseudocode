/*
 * XREFs of ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803098A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::Initialize(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT Instance; // ebx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  void **ppv; // rsi
  IUnknown *v8; // rdi
  void *v9; // rdx
  _QWORD v11[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-19h] BYREF
  char v13; // [rsp+50h] [rbp-9h]
  int v14; // [rsp+54h] [rbp-5h]
  int v15; // [rsp+58h] [rbp-1h]
  int v16; // [rsp+5Ch] [rbp+3h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  int v18; // [rsp+68h] [rbp+Fh]
  __int64 v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  char v21; // [rsp+7Ch] [rbp+23h]
  __int64 v22; // [rsp+80h] [rbp+27h]
  int v23; // [rsp+88h] [rbp+2Fh]

  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  Instance = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 14);
  if ( Instance >= 0 )
  {
    v5 = (unsigned __int64)this + 8;
    v6 = -(__int64)(this != (CPublishedItemsFolder *)72);
    ppv = (void **)((char *)this + 128);
    v8 = (IUnknown *)(v5 & v6);
    Instance = SHCoCreateInstance(0LL, &CLSID_RegFolder, v8, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    if ( Instance >= 0 )
    {
      v9 = *ppv;
      v12[1] = 0LL;
      v16 = 0;
      v17 = 0LL;
      v19 = 0LL;
      v20 = 0;
      v22 = 0LL;
      v23 = 0;
      v12[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PublishedItems\\Namespace";
      v14 = 1;
      v18 = 1;
      v13 = 117;
      v15 = 4;
      v21 = 0;
      Instance = SHWeakQueryInterface(v8, v9, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, v11);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v11[0] + 24LL))(v11[0], v12);
        SHWeakReleaseInterface(v8, v11);
      }
    }
  }
  return (unsigned int)Instance;
}
