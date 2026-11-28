/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800C481C
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800C40B0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x1805179F8 (-_RegisterChangeNotify@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     SHChangeNotifyRegister @ 0x18004D790 (SHChangeNotifyRegister.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800B3FA0 (SHChangeNotifyDeregister.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x1800C4948 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const ITEMIDLIST *a3,
        LONG a4)
{
  HDSA *v4; // rdi
  HDSA v9; // rax
  UINT v10; // r9d
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *pitem; // [rsp+40h] [rbp-20h] BYREF
  ULONG ulID[2]; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = g_pfn_DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    pitem = 0LL;
    *(_QWORD *)ulID = 0LL;
    v18 = 0LL;
    if ( !a3 || (int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)a3, &pitem) >= 0 )
    {
      v10 = *((_DWORD *)this + 5);
      if ( v10 )
      {
        *((_DWORD *)this + 5) = ++v10;
        if ( v10 > 0x83FF )
        {
          *((_DWORD *)this + 5) = 0;
          v10 = 0;
        }
      }
      ulID[1] = v10;
      if ( v10 )
      {
        pshcne.fRecursive = 0;
        pshcne.pidl = a3;
        ulID[0] = SHChangeNotifyRegister(a2, 32771, a4, v10, 1, &pshcne);
        if ( ulID[0] )
        {
          v18 = 0LL;
          v13 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
                  (_DWORD)v4,
                  (unsigned int)&pitem,
                  v11,
                  v12,
                  cEntries,
                  5);
          if ( DSA_InsertItem(*v4, v13, &pitem) == -1 )
            SHChangeNotifyDeregister(ulID[0]);
          else
            pitem = 0LL;
        }
      }
    }
    CoTaskMemFree(pitem);
  }
}
