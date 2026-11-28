/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800DA980
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180061340 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180061B30 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1800DAAD0 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(CRecycleBinManager *this, WCHAR *a2)
{
  int v4; // edi
  CRecycleBinBase *v5; // rbx
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden, const unsigned __int16 *); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(CRecycleBinBase *); // rax
  CRecycleBinBase *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, const unsigned __int16 *))(*(_QWORD *)v10 + 128LL);
      if ( v6 == CRecycleBinBase::WillRecycle )
        v7 = CRecycleBinBase::WillRecycle(v10, a2);
      else
        v7 = v6(v10, a2);
      v4 = v7;
      v8 = *(__int64 (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v5 + 16LL);
      if ( v8 == CRecycleBinBase::Release )
        CRecycleBinBase::Release(v5);
      else
        v8(v5);
    }
  }
  return (unsigned int)v4;
}
