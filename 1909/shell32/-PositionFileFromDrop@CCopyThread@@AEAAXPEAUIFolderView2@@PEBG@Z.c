/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047CD70
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047BBAC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009432C (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ILFindLastID @ 0x1800A1740 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  int v5; // r11d
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ID; // [rsp+38h] [rbp-20h] BYREF

  SHSimpleIDListFromFindDataAndFlags(a3, 0LL, (__int64)a3, (LPITEMIDLIST *)&pidl);
  if ( pidl )
  {
    ID = ILFindLastID(pidl);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v5 = 1;
    v6 = *((_QWORD *)this + 14);
    if ( *((_DWORD *)this + 18) )
    {
      if ( !v6 )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      v5 = 29;
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      *((_DWORD *)this + 18) = 1;
    }
    v7 = (unsigned __int64)this + 76;
    if ( v6 )
    {
      v8 = *((unsigned int *)this + 30);
      *(_DWORD *)v7 = *((_DWORD *)this + 15)
                    + *(_DWORD *)(v6 + 8 * v8) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v6 + 8 * v8 + 4) / *((_DWORD *)this + 26);
    }
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, unsigned __int64, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      v7 & -(__int64)(*((_BYTE *)this + 53) != 0),
      v5);
    CoTaskMemFree((LPVOID)pidl);
  }
}
