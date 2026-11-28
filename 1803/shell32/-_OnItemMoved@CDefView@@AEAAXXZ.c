/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x180193660
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800B1760 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180195E00 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  struct _DSA *v3; // rcx
  int v4; // eax
  struct tagPOINT *ItemPtr; // rax
  __int64 v6; // rcx
  struct tagPOINT *v7; // rsi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 1344);
  if ( *((_QWORD *)this + 168) )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 107);
    if ( v3 )
      v4 = *(_DWORD *)v3;
    else
      v4 = 0;
    if ( v4 > 0 )
    {
      ItemPtr = (struct tagPOINT *)g_pfn_DSA_GetItemPtr(v3, 0);
      v6 = *v1;
      v9 = -1;
      v7 = ItemPtr;
      v8 = v6;
      if ( (int)CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v8, ItemPtr[1].x, ItemPtr + 2) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v7, 0LL);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), 0);
      }
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(v1);
  }
}
