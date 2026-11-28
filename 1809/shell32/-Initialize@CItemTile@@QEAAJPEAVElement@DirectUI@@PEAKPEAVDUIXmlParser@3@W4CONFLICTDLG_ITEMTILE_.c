/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803FACB4
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x1803FA9B8 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x18019FE0C (FreeConfirmConflictItem.c)
 *     ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803FC16C (-_InitAccName@CItemTile@@AEAAJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803FC24C (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FC398 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FC5B0 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803FC8BC (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FCBD0 (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FCCE4 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FCFAC (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        struct IUnknown *a7)
{
  _QWORD *v7; // r15
  int v11; // eax
  bool v12; // bl
  int v13; // ebp
  const unsigned __int16 *v14; // r10
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int inited; // eax
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-68h] BYREF
  CONFIRM_CONFLICT_ITEM v22; // [rsp+38h] [rbp-60h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 208), a7);
  v11 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  v12 = 0;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v15 = 1;
    v16 = 0;
    v17 = 0LL;
    while ( v15 != a5 )
    {
      v17 = ++v16;
      v15 = *((_DWORD *)&unk_1805ACCE0 + 4 * v16);
      if ( !v15 )
        goto LABEL_7;
    }
    v14 = (const unsigned __int16 *)*((_QWORD *)&unk_1805ACCE0 + 2 * v17 + 1);
LABEL_7:
    v13 = DirectUI::DUIXmlParser::CreateElement(a4, v14, (struct DirectUI::Element *)a1, 0LL, 0LL, &v21);
    if ( v13 >= 0 )
    {
      v18 = *(unsigned int *)(a1 + 204);
      if ( (int)v18 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)*v7 + 32LL))(
                *v7,
                v18,
                &v22);
        if ( v13 >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 1);
            v12 = 1;
          }
          else
          {
            CItemTile::_InitIcon((CItemTile *)a1, &v22);
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 0);
            CItemTile::_InitSize((CItemTile *)a1, &v22);
          }
          CItemTile::_InitDate((CItemTile *)a1, &v22, v12);
          FreeConfirmConflictItem((LPVOID *)&v22.pShellItem);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v18 != -1 )
      {
        v13 = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName((CItemTile *)a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          CItemTile::_InitAccName((CItemTile *)a1);
          return (unsigned int)v13;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      v13 = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)v13;
}
