/*
 * XREFs of ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038BAA0
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038C940 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     SHChangeNotifyRegister @ 0x180094610 (SHChangeNotifyRegister.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x18038B320 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18038BC1C (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_AddToRegistrationListOnMainThread(CItemHandlerCache *this, IUnknown *a2, int a3)
{
  HRESULT v6; // ebx
  ULONG v7; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pitem; // [rsp+38h] [rbp-18h] BYREF
  __int64 pitem_8; // [rsp+40h] [rbp-10h]

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    pitem = ppidl;
    LODWORD(pitem_8) = a3 != 0;
    v7 = SHChangeNotifyRegister(
           *((HWND *)this + 3),
           (-(int)pitem_8 & 0x1000) + 40963,
           (-(int)pitem_8 & 0xFFFFD1D1) + 143391,
           0x401u,
           1,
           (const SHChangeNotifyEntry *)&pitem);
    if ( v7 )
    {
      pitem_8 = v7;
      lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
      pitem = 0LL;
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             &pitem);
      if ( v6 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        if ( !(unsigned int)CItemHandlerCache::_AlreadyPresentInRegistrationList(this, (struct IShellItem *)a2) )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, &pitem) == -1 )
          {
            v6 = -2147024882;
          }
          else
          {
            v6 = 0;
            pitem = 0LL;
            pitem_8 = 0LL;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      DSA_ClearRegistrationInfo((LPVOID *)&pitem, 0LL);
    }
    else
    {
      v6 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
