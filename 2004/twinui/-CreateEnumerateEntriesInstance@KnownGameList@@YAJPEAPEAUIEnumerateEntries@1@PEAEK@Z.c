/*
 * XREFs of ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x18016C72C
 * Callers:
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180169574 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18016CB70 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x18016C4C4 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 */

__int64 __fastcall KnownGameList::CreateEnumerateEntriesInstance(
        KnownGameList *this,
        struct KnownGameList::IEnumerateEntries **a2,
        unsigned __int8 *a3)
{
  CEnumerateEntries *v3; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerateEntries *v10; // [rsp+40h] [rbp+8h] BYREF
  struct KnownGameList::IEnumerateEntries **v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (int)a3;
  v11 = a2;
  v3 = 0LL;
  v10 = 0LL;
  if ( !this )
  {
    v5 = 1468LL;
LABEL_5:
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    goto LABEL_9;
  }
  if ( !a2 )
  {
    v5 = 1469LL;
    goto LABEL_5;
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
         &v10,
         &v11,
         &v12);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v6 = 0;
    *(_QWORD *)this = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BF,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v7);
    v3 = v10;
  }
LABEL_9:
  if ( v3 )
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
