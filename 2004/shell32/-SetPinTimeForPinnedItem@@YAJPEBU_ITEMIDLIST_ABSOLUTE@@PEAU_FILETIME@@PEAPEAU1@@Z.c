/*
 * XREFs of ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x180477688
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801DD8D0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetPinTimeForPinnedItem(ITEMIDLIST *a1, struct _FILETIME *a2, LPVOID *a3)
{
  _FILETIME v5; // rbx
  LPITEMIDLIST v6; // rbx
  unsigned __int16 *v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v13[2]; // [rsp+30h] [rbp-20h] BYREF
  _FILETIME v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( a2 )
  {
    v5 = *a2;
    SystemTimeAsFileTime = *a2;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = SystemTimeAsFileTime;
  }
  if ( ILFindHiddenIDOn(&a1->mkid.cb, -1091633109) )
  {
    v6 = ILClone(a1);
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = ILFindHiddenIDOn(&v6->mkid.cb, -1091633109);
    if ( !v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"Shell\\inc\\PinningTimeHelpers.h",
        (const char *)0x80070057LL);
      CoTaskMemFree(v6);
      return 2147942487LL;
    }
    *((_FILETIME *)v7 + 1) = SystemTimeAsFileTime;
    *a3 = v6;
    CoTaskMemFree(0LL);
  }
  else
  {
    v13[0] = 16;
    v13[1] = -1091633109;
    v14 = v5;
    pv = 0LL;
    v9 = ILCloneWithHiddenID(
           (const struct _ITEMIDLIST_RELATIVE *)a1,
           (const struct _HIDDENITEMID *)v13,
           (struct _ITEMIDLIST_RELATIVE **)&pv);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"Shell\\inc\\PinningTimeHelpers.h",
        (const char *)(unsigned int)v9);
      CoTaskMemFree(pv);
      return v10;
    }
    *a3 = pv;
    CoTaskMemFree(0LL);
  }
  return 0LL;
}
