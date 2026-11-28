/*
 * XREFs of ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x180329D20
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18032A890 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x180329278 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_FlushOldHandlers(CItemHandlerCache *this)
{
  DWORD TickCount; // r15d
  int *v3; // rcx
  int v4; // edi
  PVOID ItemPtr; // rax
  const void *v6; // rbp
  BOOL v7; // ebx
  HDSA hdsa; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  hdsa = 0LL;
  TickCount = GetTickCount();
  if ( CDSA_Base<HANDLERINFO>::Create(&hdsa, 5) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v3 = (int *)*((_QWORD *)this + 2);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v4);
      v6 = ItemPtr;
      if ( TickCount - *((_DWORD *)ItemPtr + 10) > 0x927C0 )
      {
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))ItemPtr + 4))(
               *((_QWORD *)ItemPtr + 4),
               &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
               &v10) < 0
          || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == 1,
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10),
              v7) )
        {
          if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v6) >= 0 )
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), v4);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, 0LL);
  }
  return 0LL;
}
