/*
 * XREFs of ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180064AFC
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800617D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180067590 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCollapsingClient::_RemoveEvent(HDPA *this, int a2)
{
  unsigned int v4; // ebp
  PVOID v5; // rdi
  int v6; // eax
  int v8; // eax

  v4 = -2147319765;
  v5 = g_pfn_DPA_DeletePtr(this[7], a2);
  if ( v5 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 8) )
    {
      v8 = *((_DWORD *)this + 16);
      if ( a2 >= v8 )
      {
        if ( a2 == v8 )
        {
          *((_DWORD *)this + 16) = 0;
          *((_DWORD *)this + 8) = 0;
        }
      }
      else
      {
        *((_DWORD *)this + 16) = v8 - 1;
      }
    }
    v6 = *((_DWORD *)this + 17);
    if ( v6 > 0 )
      *((_DWORD *)this + 17) = v6 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v5 + 1));
      CoTaskMemFree(*((LPVOID *)v5 + 2));
      CZeroInitNew::operator delete(v5, (const struct std::nothrow_t *)0x28);
    }
  }
  return v4;
}
