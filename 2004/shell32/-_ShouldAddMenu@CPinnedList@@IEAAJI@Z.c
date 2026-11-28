/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18002F514
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002F470 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180474210 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005338 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180016D98 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  unsigned int v4; // esi
  int DataAndFlags; // ebx
  TaskbarPinHelper *v6; // rcx
  struct IShellItem **v8; // r8
  int TaskbarPinnableItem; // eax
  TaskbarPinHelper *v10; // rcx
  __int64 v11; // r8
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  TaskbarPinHelper *v13; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[588]; // [rsp+74h] [rbp-8Ch] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)this + 112LL))(this) )
    return 1LL;
  v4 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  v13 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 7),
         &IID_IShellLinkW,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    DataAndFlags = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &punk) && punk )
    {
      memset_0(v18, 0, sizeof(v18));
      v17 = 128;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags(punk, &v17, v11, pv);
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_000214f9_0000_0000_c000_000000000046,
                         &v15);
        if ( DataAndFlags >= 0 )
        {
          DataAndFlags = CPinnedList::_GetPinnableInfoImpl(
                           (__int64)this,
                           (const ITEMIDLIST *)pv[0],
                           v15,
                           v4,
                           (IUnknown **)&v13,
                           0LL,
                           0LL,
                           0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    DataAndFlags = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, TaskbarPinHelper **, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 2) + 32LL))(
                     (char *)this + 16,
                     *((_QWORD *)this + 10),
                     v4,
                     &v13,
                     0LL,
                     0LL,
                     0LL);
  }
  v6 = v13;
  if ( v13 )
  {
    if ( !DataAndFlags )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem(v13, (struct IShellItem *)&punk, v8);
      v10 = v13;
      if ( TaskbarPinnableItem >= 0 )
      {
        (*(void (__fastcall **)(TaskbarPinHelper *))(*(_QWORD *)v13 + 16LL))(v13);
        v10 = (TaskbarPinHelper *)punk;
        punk = 0LL;
        v13 = v10;
      }
      DataAndFlags = SHGetIDListFromObject((IUnknown *)v10, (LPITEMIDLIST *)this + 12);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
      v6 = v13;
    }
    (*(void (__fastcall **)(TaskbarPinHelper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( DataAndFlags >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CPinnedList *, _QWORD))(*(_QWORD *)this + 120LL))(this, a2) )
      return 1;
  }
  return (unsigned int)DataAndFlags;
}
