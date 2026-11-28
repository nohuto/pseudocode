/*
 * XREFs of ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x18038BECC
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x18038B410 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCF80 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x18038B618 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x18038C154 (-_IsReentered@CItemHandlerCache@@AEAAHXZ.c)
 */

__int64 __fastcall CItemHandlerCache::_GetCachedHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        __int64 a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // r8
  int Related; // ebx
  __int128 v11; // xmm1
  __int64 v12; // r9
  _QWORD *ItemPtr; // rbx
  DWORD TickCount; // eax
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v17; // [rsp+28h] [rbp-51h]
  int i; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-21h] BYREF
  __int128 v22; // [rsp+60h] [rbp-19h]
  __int128 v23; // [rsp+70h] [rbp-9h]
  __int128 v24; // [rsp+80h] [rbp+7h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)CItemHandlerCache::_IsReentered(this) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v9,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
    if ( Related >= 0 )
    {
      v11 = (__int128)*a3;
      pv = 0LL;
      ppidl = 0LL;
      v22 = v11;
      v23 = 0LL;
      v24 = 0LL;
      HIDWORD(v24) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      ((void (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147844096LL, &pv);
      Related = SHGetIDListFromObject(punk, &ppidl);
      if ( Related >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        Related = CDSA_Base<HANDLERINFO>::Search((HDSA *)this + 2, (const struct HANDLERINFO *)&pv, 0, v12, 3, v17, &i);
        if ( Related >= 0 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
          TickCount = GetTickCount();
          v15 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))ItemPtr[4];
          *((_DWORD *)ItemPtr + 10) = TickCount;
          Related = (**v15)(v15, a5, a6);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        CoTaskMemFree(ppidl);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( (_QWORD)v24 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)&v24);
    }
  }
  return (unsigned int)Related;
}
