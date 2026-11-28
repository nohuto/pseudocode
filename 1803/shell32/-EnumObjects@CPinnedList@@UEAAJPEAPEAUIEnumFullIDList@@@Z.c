/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1803DEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$?8UITransferSource@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UITransferSource@@@01@$$T@Z @ 0x1800EAD18 (--$-8UITransferSource@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UITransferSource@@@01@$$T@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x1800EAD20 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EAD68 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x1800EAEB4 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z.c)
 *     ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EAF20 (-CopyTo@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = (CPinnedListEnum *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v4 )
    v4 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum((__int64)v4, (__int64)this - 16, 0);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach((CPinnedListEnum **)&v12, v4);
  if ( Microsoft::WRL::operator==<ITransferSource>(&v12) )
  {
    v6 = -2147024882;
    v7 = 1297LL;
    v8 = 2147942414LL;
  }
  else
  {
    v9 = Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(&v12, v5, (void **)a2);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v8 = (unsigned int)v9;
    v7 = 1298LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>((CPinnedListEnum **)&v12);
  return v6;
}
