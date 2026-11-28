/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804509C4
 * Callers:
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18044DD20 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18044ED00 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180010FE0 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180022BC4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  IUnknown *v4; // rcx
  unsigned int v5; // edi
  int DataAndFlags; // ebx
  __int64 v7; // r8
  TaskbarPinHelper *v8; // rcx
  struct IShellItem **v9; // r8
  int TaskbarPinnableItem; // eax
  TaskbarPinHelper *v11; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  TaskbarPinHelper *v14; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+70h] [rbp-90h] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)this + 112LL))(this) )
    return 1LL;
  v4 = (IUnknown *)*((_QWORD *)this + 7);
  v14 = 0LL;
  v5 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  if ( IUnknown_QueryService(v4, &IID_IShellLinkW, &GUID_0000010b_0000_0000_c000_000000000046, &ppvOut) < 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, TaskbarPinHelper **, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 2) + 32LL))(
                     (char *)this + 16,
                     *((_QWORD *)this + 10),
                     v5,
                     &v14,
                     0LL,
                     0LL,
                     0LL);
  }
  else
  {
    DataAndFlags = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &punk) && punk )
    {
      memset_0(&v18, 0, sizeof(v18));
      v18.dwFileAttributes = 128;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags((const WCHAR *)punk, &v18, v7, pv);
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_000214f9_0000_0000_c000_000000000046,
                         &v16);
        if ( DataAndFlags >= 0 )
        {
          DataAndFlags = CPinnedList::_GetPinnableInfoImpl(
                           (__int64)this,
                           (const ITEMIDLIST *)pv[0],
                           v16,
                           v5,
                           (IUnknown **)&v14,
                           0LL,
                           0LL,
                           0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v8 = v14;
  if ( v14 )
  {
    if ( !DataAndFlags )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem(v14, (struct IShellItem *)&punk, v9);
      v11 = v14;
      if ( TaskbarPinnableItem >= 0 )
      {
        (*(void (__fastcall **)(TaskbarPinHelper *))(*(_QWORD *)v14 + 16LL))(v14);
        v11 = (TaskbarPinHelper *)punk;
        punk = 0LL;
        v14 = v11;
      }
      DataAndFlags = SHGetIDListFromObject((IUnknown *)v11, (LPITEMIDLIST *)this + 12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      v8 = v14;
    }
    (*(void (__fastcall **)(TaskbarPinHelper *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( DataAndFlags >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CPinnedList *, _QWORD))(*(_QWORD *)this + 120LL))(this, a2) )
      return 1;
  }
  return (unsigned int)DataAndFlags;
}
