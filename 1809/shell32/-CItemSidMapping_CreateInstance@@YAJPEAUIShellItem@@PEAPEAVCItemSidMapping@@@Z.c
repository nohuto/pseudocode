/*
 * XREFs of ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x180356BB0
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18035DC18 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x180359394 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x18035ABF0 (-Release@CItemSidMapping@@QEAAKXZ.c)
 */

__int64 __fastcall CItemSidMapping_CreateInstance(struct IShellItem *a1, struct CItemSidMapping **a2)
{
  CItemSidMapping *v4; // rax
  CItemSidMapping *v5; // rbx
  int v6; // esi

  *a2 = 0LL;
  v4 = (CItemSidMapping *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_DWORD *)v4 = 1;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CItemSidMapping::Initialize(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)v5);
    }
    CItemSidMapping::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x1Bu,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        -2147024882);
    }
  }
  return (unsigned int)v6;
}
