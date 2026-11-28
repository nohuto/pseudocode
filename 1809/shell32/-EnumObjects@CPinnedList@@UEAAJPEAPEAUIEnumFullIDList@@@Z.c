/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180029130
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180127500 (-EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8UITargetedContentCollection@TargetedContent@Services@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UITargetedContentCollection@TargetedContent@Services@Windows@@@01@$$T@Z @ 0x18011F66C (--$-8UITargetedContentCollection@TargetedContent@Services@Windows@@@WRL@Microsoft@@YA_NAEBV-$Com.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x18011F67C (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x18011F6C8 (--1-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x18011F834 (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z.c)
 *     ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F8B8 (-CopyTo@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  void *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x38, (unsigned __int64)a2);
  if ( v4 )
    v4 = (void *)CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 16, 0LL);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(&v13, v4);
  if ( (unsigned __int8)Microsoft::WRL::operator==<Windows::Services::TargetedContent::ITargetedContentCollection>(&v13) )
  {
    v6 = -2147024882;
    v7 = 1373LL;
    v8 = 2147942414LL;
  }
  else
  {
    v9 = Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(&v13, v5, a2);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v8 = (unsigned int)v9;
    v7 = 1374LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\pinnedlist.cpp",
    (const char *)v8,
    v11);
LABEL_9:
  Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(&v13);
  return v6;
}
