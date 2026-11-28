/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18044F6E0
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18011D240 (-ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800070A4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18003794C (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     SHLogILFromFSIL @ 0x18009B950 (SHLogILFromFSIL.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800A687C (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180450A24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180451BA4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180451C40 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804520FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804F6118 (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r15
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rax
  WCHAR *v10; // r13
  struct CPinnedList *v11; // rdi
  WCHAR *v12; // r14
  struct _ITEMIDLIST_ABSOLUTE *v13; // r12
  __int64 v14; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rdi
  const ITEMIDLIST *v16; // rcx
  ITEMIDLIST *v17; // r14
  __int64 v18; // rdx
  const ITEMIDLIST *v20; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v21; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v24; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v26; // [rsp+60h] [rbp-20h]
  __int128 v27; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a2, (__int64)a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v9 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v3, v8);
    v26 = v9;
    if ( v9 )
      v3 = v9;
    v10 = 0LL;
    v11 = (CPinnedList *)((char *)this - 16);
    lpString1 = 0LL;
    v12 = 0LL;
    v24 = v11;
    v13 = 0LL;
    lpString2 = 0LL;
    v21 = 0LL;
    v27 = 0LL;
    if ( (int)CPinList::Load((IStream **)&v27, v11) < 0 )
    {
      v6 = -2147024882;
      goto LABEL_19;
    }
    Pidl = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidl((HDSA *)&v27, v4, 0LL);
    if ( !Pidl )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v6 = SimpleToRealIDListWithContext(v14, 1LL, v3, &v20);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v12);
      CoTaskMemFree(v10);
      CoTaskMemFree(v13);
      CoTaskMemFree(pv);
      CoTaskMemFree(v26);
      CPinList::~CPinList((HDSA *)&v27, v18);
      return (unsigned int)v6;
    }
    v6 = CacheAppIDInIDList(v20, &v20);
    if ( v6 >= 0 )
    {
      v6 = SHILClone(*Pidl, &v21);
      if ( v6 >= 0 )
      {
        ILGetHiddenStringAllocW((const ITEMIDLIST *)*Pidl, -1091633123, (void **)&lpString1);
        CoTaskMemFree(*Pidl);
        v16 = v20;
        *Pidl = (const struct _ITEMIDLIST_RELATIVE *)v20;
        ILGetHiddenStringAllocW(v16, -1091633123, (void **)&lpString2);
        v17 = 0LL;
        PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
        v10 = (WCHAR *)lpString1;
        v13 = v21;
LABEL_15:
        CoTaskMemFree(v17);
        v12 = (WCHAR *)lpString2;
LABEL_17:
        v11 = v24;
LABEL_19:
        if ( v6 >= 0 && (!v10 || !v12 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v10, -1, v12, -1, 1) != 2) )
        {
          v6 = CPinList::Save((CPinList *)&v27, v11);
          if ( v6 >= 0 )
            CPinnedList::_DoNotifyPinListChange(v11, v13, 1);
        }
        goto LABEL_26;
      }
      v13 = v21;
    }
    v17 = (ITEMIDLIST *)v20;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
