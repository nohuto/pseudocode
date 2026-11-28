/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18038BE10
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x18038BB60 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18002062C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C0564 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCC20 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x18038B914 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x18038B950 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x18038BD68 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18038CCCC (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18038CEA4 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 */

__int64 __fastcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *punk)
{
  signed int Related; // ebx
  _RTL_CRITICAL_SECTION *v9; // rsi
  HDSA *v10; // rdi
  __int64 v11; // r8
  __int128 v12; // xmm1
  struct IShellItem *v13; // rcx
  __int64 v14; // r9
  int v15; // r14d
  _QWORD *ItemPtr; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-69h]
  int i; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  __int64 p; // [rsp+60h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+70h] [rbp-21h]
  IUnknown *ppunk[2]; // [rsp+80h] [rbp-11h] BYREF
  __int128 v27; // [rsp+90h] [rbp-1h] BYREF

  Related = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v10 = (HDSA *)((char *)this + 16);
    Related = *((_QWORD *)this + 2) ? 0 : !CDSA_Base<HANDLERINFO>::Create((HDSA *)this + 2, 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v9);
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_00000003_0000_0000_c000_000000000046,
                  &v22);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v11,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v21);
        if ( Related >= 0 )
        {
          v12 = (__int128)*a3;
          p = 0LL;
          ppidl = 0LL;
          *(_OWORD *)ppunk = 0LL;
          v25 = v12;
          v27 = 0LL;
          IUnknown_Set(ppunk, punk);
          LODWORD(ppunk[1]) = GetTickCount();
          HIDWORD(v27) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *))v21->lpVtbl[1].Release)(v21, 2147844096LL, &p);
          Related = SHGetIDListFromObject(v21, &ppidl);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v13, (struct HANDLERINFO *)&p);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)&p);
              if ( Related >= 0 )
              {
                EnterCriticalSection(v9);
                v15 = -1;
                i = -1;
                while ( (int)CDSA_Base<HANDLERINFO>::Search(
                               v10,
                               (const struct HANDLERINFO *)&p,
                               v15 + 1,
                               v14,
                               1,
                               v19,
                               &i) >= 0 )
                {
                  v15 = i;
                  ItemPtr = g_pfn_DSA_GetItemPtr(*v10, i);
                  v17 = ItemPtr[2] - *(_QWORD *)&a3->Data1;
                  if ( !v17 )
                    v17 = ItemPtr[3] - *(_QWORD *)a3->Data4;
                  if ( !v17 )
                    Related = -2147467259;
                }
                if ( Related >= 0 )
                {
                  Related = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v10, &p);
                  if ( Related >= 0 )
                    memset_0(&p, 0, 0x40uLL);
                }
                LeaveCriticalSection(v9);
              }
            }
          }
          DSA_ClearHandlerInfo((unsigned int *)&p, 0LL);
          ((void (__fastcall *)(IUnknown *))v21->lpVtbl->Release)(v21);
          if ( (_QWORD)v27 )
            CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)&v27);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
  return (unsigned int)Related;
}
