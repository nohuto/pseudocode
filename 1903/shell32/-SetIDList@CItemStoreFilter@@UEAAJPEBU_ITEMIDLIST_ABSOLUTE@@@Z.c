/*
 * XREFs of ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CC460
 * Callers:
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x1800CC3F0 (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18005A780 (ILFindLastID.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18007AAAC (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x18007AB4C (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A80D4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStoreFilter::SetIDList(CItemStoreFilter *this, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *ID; // rax
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  struct IFilterCondition **v8; // r14
  __int64 v10; // rsi
  int v11; // eax
  struct IFilterCondition **v12; // [rsp+20h] [rbp-20h] BYREF
  void *v13; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = ILFindLastID(a2);
  v6 = SHGetFiltersFromIDList(ID, &v12, (unsigned int *)&v13);
  if ( v6 >= 0 )
  {
    v7 = (unsigned int)v13;
    v6 = 0;
    v8 = v12;
    if ( (_DWORD)v13 )
    {
      v6 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v13);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (unsigned int)v10 >= v7 )
            break;
          v11 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(*(_QWORD *)v13 + 40LL))(v13, v8[v10]);
          v10 = (unsigned int)(v10 + 1);
          v6 = v11;
        }
        while ( v11 >= 0 );
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))v13)(
                 v13,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &punk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    FreeFilterArray(v8, v7);
    if ( v6 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      IUnknown_Set((IUnknown **)this + 4, punk);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
  }
  SafeRelease<IShellItemArray>(&punk);
  return (unsigned int)v6;
}
