/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x180329720
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x180329490 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800DCEDC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x180329278 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x1803292A0 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x180329680 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18032A4E4 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18032A6B4 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 */

__int64 __fastcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *punk)
{
  signed int Related; // ebx
  _RTL_CRITICAL_SECTION *v9; // r14
  HDSA *v10; // rdi
  __int64 v11; // r8
  struct IShellItem *v12; // rcx
  __int64 v13; // r9
  int v14; // esi
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-69h]
  int i; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  unsigned int p; // [rsp+60h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-29h] BYREF
  __int128 v24; // [rsp+70h] [rbp-21h]
  IUnknown *ppunk; // [rsp+80h] [rbp-11h] BYREF
  DWORD TickCount; // [rsp+88h] [rbp-9h]
  __int128 v27; // [rsp+90h] [rbp-1h] BYREF

  Related = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v10 = (HDSA *)((char *)this + 16);
    Related = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
    if ( !*((_QWORD *)this + 2) )
      Related = !CDSA_Base<HANDLERINFO>::Create((HDSA *)this + 2, 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v9);
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_00000003_0000_0000_c000_000000000046,
                  &v21);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v11,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v20);
        if ( Related >= 0 )
        {
          memset_0(&p, 0, 0x38uLL);
          v24 = (__int128)*a3;
          v27 = 0LL;
          IUnknown_Set(&ppunk, punk);
          TickCount = GetTickCount();
          HIDWORD(v27) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          ((void (__fastcall *)(IUnknown *, __int64, unsigned int *))v20->lpVtbl[1].Release)(v20, 2147844096LL, &p);
          Related = SHGetIDListFromObject(v20, &ppidl);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v12, (struct HANDLERINFO *)&p);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)&p);
              if ( Related >= 0 )
              {
                EnterCriticalSection(v9);
                v14 = -1;
                i = -1;
                while ( (int)CDSA_Base<HANDLERINFO>::Search(
                               v10,
                               (const struct HANDLERINFO *)&p,
                               v14 + 1,
                               v13,
                               1,
                               v18,
                               &i) >= 0 )
                {
                  v14 = i;
                  ItemPtr = g_pfn_DSA_GetItemPtr(*v10, i);
                  v16 = ItemPtr[2] - *(_QWORD *)&a3->Data1;
                  if ( !v16 )
                    v16 = ItemPtr[3] - *(_QWORD *)a3->Data4;
                  if ( !v16 )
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
          DSA_ClearHandlerInfo(&p, 0LL);
          ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
          if ( (_QWORD)v27 )
            CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)&v27);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)Related;
}
